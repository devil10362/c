#include<stdio.h>
#include<conio.h>

int  towerofhanoi(int n,char a,char b, char c)
{
    if(n==1)
{
    printf("move the disk from %c to %c",a,b);
     
}
else
{
    towerofhanoi(n-1,a,c,b);
    printf("move the disk from %c to %c",a,b);
    towerofhanoi(n-1,c,b,a);
}
}
void main()
{int n;
printf("enter the no of disk");
scanf("%d",&n);
towerofhanoi('n','a','b','c');
 }