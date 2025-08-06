#include<stdio.h>
#include<conio.h>
void main()
{int n,i,prime=0;
printf("enter the number");
scanf("%d",&n);
if(n==0||n==1)
prime=1;

for(i=2;i<n;i++)
{if(n%i==0)
{prime=1;
break;
}
}

if(prime==0)
printf("%d is a prime ",n);
else
printf("%d is not a prime",n);
getch();



}