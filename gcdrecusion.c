#include<stdio.h>
#include<conio.h>
int gcd(int a,int b)
{if(b==0)
return a;
return gcd(b,a%b);
}

void main()
{int a,b,c,res; 
printf("enter the numbers");
scanf("%d %d %d",&a,&b,&c);
res =gcd(a,gcd(b,c));
printf("gcd of the numvers is %d",res);
getch();


}