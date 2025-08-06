#include<stdio.h>
#include<conio.h>
void main()
{int j,k,n,f=0,a[50];
int i;
printf("enter the size of array");
scanf("%d",&n);
printf("enter the values of array");
for(i=0;i<n;i++)
{
    scanf("%d",&a[i]);
}

    for(i=0;i<n;i++)
    {for(j=i+1;j<n;j++)
    {if(a[i]==a[j])
    for(k=j;k<n-1;k++)
    {a[k]=a[k+1];
    j--;
    n--;
    f++;
    }
    }
    }
    if(f==0)
    printf("no duplicate elements");
    else
    {printf("number of duplicate elemnts found %d\n",f);
    for(i=0;i<n;i++)
    printf("%d\t",a[i]);
    }

}
