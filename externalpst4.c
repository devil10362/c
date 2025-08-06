#include<stdio.h>
#include<conio.h>
void main()
{int num,sum=0,rev=0,rem;
printf("enter the number");
scanf("%d",& num);

 while (num != 0)
 {  rem=num%10;
    rev=rev*10+rem;
    num=num/10;
    sum=sum+rem;
}
printf("sum od number is %d\n",sum);
printf("reverse of number is %d\n ",rev);

if(rev==num)
printf("number is palindrome\n");
else 
printf("not a palindrome\n");

 

}