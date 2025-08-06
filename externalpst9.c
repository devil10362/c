#include<stdio.h>
#include<conio.h>
void main()
{int n,i,j,k,f=0,a[90];
 printf("enter the size");
 scanf("%d",&n);

 printf("enter the value");
  for(i=0;i<n;i++)
  {scanf("%d",&a[i]);
  }

  for(i=0;i<n;i++)
  {for(j=i+1;j<n;j++)
  {
    if(a[i]==a[j])
    {for(k=j;k<n-1;k++)
     {a[k]=a[k+1];
     }
     j--;
     n--;
     f++;
     
    }
  }
}


printf("array after the deletion of element is");
for(i=0;i<n;i++)
{printf("%d\n",a[i]);
}



}