#include<stdio.h>
#include<conio.h>
void main()
{int n,i;float avr,total=0,a[50],temp;
printf("enter the number of of students");
scanf("%d",&n);
printf("enter the marks of %d students",n);
for (i=0;i<n;i++)
{scanf("%f",&a[i]);
total=total+a[i];
}
 
 printf("total marks =%f",total);

avr=total/n;
printf("average marks =%f",avr);




}