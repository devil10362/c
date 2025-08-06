#include<stdio.h>
#include<conio.h>
void main()
{int sub1,sub2,sub3;float per,total;
printf("enter the marks of the subjects");
scanf("%d %d %d",&sub1,&sub2,&sub3);
total=sub1+sub2+sub3;
per=total/3;
printf("percentage of marks obtained is%f\n",per );
if(per>=90)
printf("grade a\n");
else if(per>=80)
printf("grade b\n");
else if (per>=70)
printf(" grade c\n");
else if(per <70)
printf("fail\n");

    





}