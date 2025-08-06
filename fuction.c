#include<stdio.h>
#include<conio.h>

int r1,c1,i,j;
void add(int a[][10],int b[][10],int c[][10])
{for(i=0;i<r1;i++)
  {for(j=0;j<c1;j++)
  {c[i][j]=a[i][j]+b[i][j];
  }
  }
}

void main()

{int a[20][20],b[20][20],c[20][20];
int r1,r2,c1,c2;
printf("enter the rows and colums of mat1 ");
scanf("%d %d",&r1,&c1);
printf("enter the rows and colums of mat2 ");
scanf("%d %d",&r2,&c2);

if(r1==r2 && c1==c2)
{   printf("enter the values of mat 1");
    for(i=0;i<r1;i++)
    {for(j=0;j<c1;j++)
    scanf("%d",&a[i][j]);
    }

    printf("enter the values of mat 2");
    for(i=0;i<r2;i++)
    {for(j=0;j<c2;j++)
    scanf("%d",&b[i][j]);
    }

    add(a,b,c);
    
    printf("sum of matrix \n ");
    for(i=0;i<r1;i++)
    {for(j=0;j<c1;j++)
    printf("%d \t",c[i][j]);
    printf("\n");
    }
}
else
printf("sum not possible");

}