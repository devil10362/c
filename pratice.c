#include<stdio.h>
#include<conio.h>
void main()
{int n,a[50],i,j,k,f=0;
printf("enter the number");
scanf("%d",&n);

printf("enter the vlues");
for(i=0;i<n;i++)
{scanf("%d",&a[i]);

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
printf("number of duplicate elemts are %d\n",f);
printf("array after deletion of elemnt is\n ");
for(i=0;i<n;i++)
{
    printf("%d\t",a[i]);
}
}
