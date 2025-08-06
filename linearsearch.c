#include<stdio.h>
#include<conio.h>
#include<time.h>
#include<stdlib.h>

void main()
{int i,n=8,key,c=0;
time_t start ,end;
start=time(NULL);
int a[5000]={4,7,3,2,1,7,9,0};
printf("enter the key\n");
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
   end=time(NULL);
   printf("time taken %d",difftime(end,start));
   float process_time=((double)(end-start)/clock())*100000 ;
   printf("process time %f milli second",process_time);
   getch();
 }   



 


