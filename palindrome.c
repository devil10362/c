#include<stdio.h>
#include<conio.h>
void main()
{int n, rev=0,reminder,temp;
printf("entr the number");
scanf("%d",&n);
temp=n;
while(n!=0)
{reminder=n%10;
rev=rev*10+reminder;
 n/=10;

}
printf("reverse of a number is=%d\n",rev);

if(temp == rev ){
printf("number is palindrome\n");
}
else
printf("number is not a palindrome\n");
}

