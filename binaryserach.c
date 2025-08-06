#include<stdio.h>
#include<conio.h>
#include<time.h>
#include<stdlib.h>
void main()
{int x ,mid,first,last,n=5;
time_t start,end;
start=time(NULL);
int a[10]={2,3,6,9,11};
first=0;
last=4;
mid=(first+last)/2;
printf("enter the elements to searched");
scanf("%d",&x);

while(first<=last)
{

if(a[mid]<x)
first=mid+1;

else if(a[mid]==x)
{printf("element at %d",mid+1);
break;
}

else
last=mid-1;
mid=(first+last)/2;
}

if(first>last)
printf("not found");

end=time(NULL);
printf("time taken to execute the programme =%d\n",difftime(end,start));

float process_time=((double)(end-start)/clock())*100000;
printf("process time =%f",process_time);


getch();




}


