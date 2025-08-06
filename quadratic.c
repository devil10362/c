#include<stdio.h>
#include<conio.h>
#include<math.h>
void main()
{float a,b,c,disc,r1,r2;
printf("enter the values of a b c");
scanf("%f %f %f",&a,&b,&c);
disc= b*b-4*a*c;

if(a==0)
printf("not a quadratic equation\n ");
else
{printf("discriminant is = %f\n",disc);
if(disc==0)
{r1=-b/2*a;
printf("roots are real and equal\n");
printf("root1 =%f \n root2=%f\n",r1,r1);
}
else if(disc>0)
{r1=-b+(sqrt(disc))/2*a;
r2=-b-(sqrt(disc))/2*a;
printf("roots are real and unequal\n");
printf("root1= %f \n root2=%f\n",r1,r2);
}
else
{disc=-disc;
r1=-b/2*a;
r2=sqrt(disc);
printf("roots are complex\n");
printf("root1=%f\n root2=%f\n",r1,r2);
}


}
}



