#include<stdio.h>
#include<conio.h>
void main()
{
    int i,a[20],n;
    
    printf("enter the size of array");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {printf("enter the values\n");
    scanf("%d",&a[i]);
    }
    printf("array is\n");
    for(i=0;i<n;i++)
    {printf("%d",a[i]);
    }
    getch();
}