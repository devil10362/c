#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

void main()
{int ch;
int i,key,c=0;
int a[20]={1,3,5,7,9};
int x ,mid,first,last,n=5;


while(1)
{printf("enter ur choice \n1linaer\n2binary\n3exit");
scanf("%d",&ch);
switch(ch)
{case 1 :printf("enter the key\n");
         scanf("%d", & key);
         for(i=0;i<n;i++)
        {
         if(key==a[i])
         {printf("value at %d\n",i+1); 
           }
         c=1;
    
          }   
    
          if(c==0)
          printf("value not found");
          break;

 case 2:       
        first=0;
       last=4;
        mid=(first+last)/2;
printf("enter the elements to searched");
scanf("%d",&x);

while(first<=last)
{

if(a[mid]<x)
first=mid+1;

else if(a[mid]==x)
{printf("element at %d",mid+1);
break;
}

else
last=mid-1;
mid=(first+last)/2;
}

if(first>last)
printf("not found");

break;
case 3:
       exit(1);
       break;
default:
printf("enter coorect choice");




}


   
   
}



}





