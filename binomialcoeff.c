#include <stdio.h>
#include<conio.h>
// Returns value of Binomial Coefficient C(n, k)
int binomialCoeff(int n, int k)
{
// Base Casesif (k > n)
return 0;
if (k == 0 || k == n)
{return 1;
}
// Recur
else
{
return binomialCoeff(n - 1, k - 1)+ binomialCoeff(n - 1, k);
}
}
/* Driver program to test above
function*/int main()
{
int n,k;
printf("enter the value of n");
scanf("%d",&n);
printf("enter the vslue of k");
scanf("%d",&k);
//clrscr();
printf("Value of C(%d, %d) is %d ", n, k,binomialCoeff(n, k));
}
