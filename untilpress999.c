#include<stdio.h>
#include<conio.h>
void main()
{int num,sum=0,i;

printf("enter the numbers \n enter 999 to quit and sum the numbers");
scanf("%d",num);
while(num!=999)
{ if(num<0)
  scanf("%d",&num);
  else{
  sum=sum+num;
  scanf("%d",&num);
  }
}
printf("sum of numbers =%d",sum);

}