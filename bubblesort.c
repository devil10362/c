#include<stdio.h>
#include<conio.h>

void main()
{
int a[10]={5,3,1,6,0,2,4};
int i,j,temp,n=7;
for(j=0;j<n-1;j++)

{for(i=0;i<n-j-1;i++)

{if(a[i]>a[i+1])
{temp=a[i];
a[i]=a[i+1];
a[i+1]=temp;
}
}
}

printf("array after bubble sort is\n");
for(i=0;i<n;i++)
printf("%d",a[i]);

getch();


}