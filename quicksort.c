#include<stdio.h>
#include<conio.h>

void qsort(int a[23],int first,int last)
{ int i,j,pivot,temp;
if(first<last)
pivot=first;
i=first;
j=last;
while(i<j){
while(a[i]<=a[pivot]&&i<last)
i++
while(a[j]>a[pivot])
j--
if(i<j){
    temp=a[i];
    a[i]=a[j];
    a[j]=temp;
}
}
temp=a[pivot];
a[pivot]=a[j];
a[j]=temp;
qsort(a,first,j-1);
qsort(a,j+1,last);


}

void main()
{int n,i,a[23];
printf("enter the size of array");
scanf("%d",&n);
printf("enter the values");
for(i=0;i<n;i++)
scanf("%d",&a[i]);
qsort(a,0,n-1);
printf("the sorted order is");
for(i=0;i<n;i++)
printf("%d",a[i]);
getch();


}