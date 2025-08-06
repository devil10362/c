 #include<stdio.h>
#include<conio.h>
void main()
{int a[20]={75,8,1,16,48,3,7,0};
int n=8,i,temp,j;

for(i=0;i<n;i++)
{j=i;
while(j>0&&a[j-1]>a[j])
{temp=a[j];
a[j]=a[j-1];
a[j-1]=temp;
j--;
}
}
printf("sorted array is\n");
for(i=0;i<n;i++)
printf("%d\n",a[i]);

getch();



}