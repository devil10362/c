#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

// Returns value of Binomial Coefficient C(n, k)
int binomialCoeff(int n, int k)
{
if (k > n)
return 0;

if (k == 0 || k == n)
return 1;
// Recur
return binomialCoeff(n - 1, k - 1)+ binomialCoeff(n - 1, k);
}
/* Driver program to test above
function*/int main()
{
int n = 5, k= 2;
//clrscr();
printf("Value of C(%d, %d) is %d ", n, k,
binomialCoeff(n, k));
return 0;
}