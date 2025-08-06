#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

void insertion()
{
int n=8,i,temp,j;

for(i=0;i<n;i++)
{j=i;
while(j>0&&a[j-1]>a[j])
{temp=a[j];
a[j]=a[j-1];
a[j-1]=temp;
j--;
}
}
printf("sorted array is\n");
for(i=0;i<n;i++)
printf("%d\n",a[i]);

}

void selection() {
   
   int n=8;
   int i, j, position, swap;
   for (i = 0; i < (n - 1); i++) {
      position = i;
      for (j = i + 1; j < n; j++) {
         if (a[position] > a[j])
            position = j;
      }
      if (position != i) {
         swap = a[i];
         a[i] = a[position];
         a[position] = swap;
      }
   }
   for (i = 0; i < n; i++)
      printf("%d\t", a[i]);

    
}


void main()
{int a[20]={75,8,1,16,48,3,7,0};
   int ch;
while(1)
{printf("enter ur choice\n1 insertionsort\n2selectionsort\n3exit\n");
scanf("%d",ch);
switch (ch){
case 1 : insertion();
          break;
case 2 : selection();
          break;
case 3 : exit(1);
          break;
default :
printf("enter valid chioce");
}
}
getch();
}
