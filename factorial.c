#include<stdio.h>
#include<conio.h>

void main()
{
int n,fact=0,i;

printf("enter thge number to find the factorail");
scanf("%d",&n);
if (n==0|| n==1)
{
    fact==1;
    printf("factoraial is %d",fact);
}

else
{   for (i==0;i<=n;i++)
     fact=fact*i;
     printf("factorail is %d",fact);
}
}