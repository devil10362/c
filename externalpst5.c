#include<stdio.h>
#include<conio.h>
void main()
{int num,sum=0;
printf("enter tyhe positive integers");
scanf("%d",&num);

while(num!=999)
{ 
    sum=sum+num;
    scanf("%d",sum);
}

printf("sum of number is %d",sum);



}