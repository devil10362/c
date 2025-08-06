#include<stdio.h>
#include<conio.h>

void main()
{int i,j,r1,r2,c1,c2,k[20][20],l[20][20],res[20][20];
printf("enter the rows and colums of first matrix\n");
scanf("%d %d ",&r1,&c1);
printf("enter the row and colums of second matrix\n");
scanf("%d %d",&r2,&c2);
if(r1==r2 && c1==c2 )
{printf("enter the values of first matrix\n");
 for(i=0;i<r1;i++)
 {for(j=0;j<c1;j++)
scanf("%d",&k[i][j]);
}

printf("enter the values of second matrix\n");
for(i=0;i<r2;i++)
{for(j=0;j<c2;j++)
scanf("%d",&l[i][j]);
}

printf("sum of matrix are\n");
for(i=0;i<r1;i++)
{for(j=0;j<c1;j++)
res[i][j]=k[i][j]+l[i][j];
}

for(i=0;i<r1;i++)
{for(j=0;j<c1;j++)
printf("%d\t",res[i][j]);
printf("\n");
}


}



}