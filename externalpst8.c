#include<stdio.h>
#include<conio.h>
void main()
{int n,i,a[50],sum=0;
float ave;
printf("enter the number of students");
scanf("%d",&n);
printf("enter the marks of students");
for(i=0;i<n;i++)
{scanf("%d",&a[i]);
sum=sum+a[i];
}
ave=sum/n;
printf("average is %f",ave);


}