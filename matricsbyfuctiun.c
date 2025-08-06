#include<stdio.h>
#include<conio.h>
int r1,c1,r2,c2,i,j;

void add(int mata[][20],int matb[][20],int matc[][20])
{
 for(i=0;i<r1;i++)
 {for(j=0;j<c1;j++)
  matc[i][j]= mata[i][j] + matb[i][j];
 }

}

void main()
{int a[20][20],b[20][20],c[20][20],i,j;
printf("enter the row and colums of first matrix\n");
scanf("%d %d",&r1,&c1);
printf("enter the row and colums of second matrix\n");
scanf("%d %d",&r2,&c2);

if(r1==r2 && c1==c2)
{ printf("enter the values of first matrix");
  for(i=0;i<r1;i++)
  {for(j=0;j<c2;j++)
   scanf("%d",&a[i][j]);
  }

  printf("entert the values of second matrix");
  for(i=0;i<r2;i++)
  {for(j=0;j<c2;j++)
  scanf("%d",&b[i][j]);
  }

   add(a,b,c);
  

  printf("addtion of matrix is\n");

  for(i=0;i<r1;i++)
  {for(j=0;j<c1;j++)
  printf("%d\t",c[i][j]);
  printf("\n");
  }
}
else
printf("addtion not possible");

}



