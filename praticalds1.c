#include<stdio.h>
#include<conio.h>
void main()
{
 int x,last,first,mid,n=5;
 int a[50]={1,3,5,7,8};

first=0;
last=4;
mid=(first+last)/2;
printf("enter the value to be searched");
scanf("%d",&x);
while(first<=last)
{if(a[mid]<x)
 first=mid+1;
 else if(a[mid]==x)
 printf("value at%d",mid+1);
 break;
}
if(a[mid]>x)
{last=mid-1;
mid=(first+last)/2;
}


else
printf("value not present");
}




