#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

struct queue{
    int Q[10];
    int rear,front;

}q;

int qfull()
{ if(q.rear==9)
    return 1;
  else 
  return 0;
}

int qempty()
{if(q.rear==-1 && q.front==-1)
return 1;
else
return 0;
}

void enqueue()
{int x,i;
i=qfull();
if(i==0)
{   q.rear++;
    printf("enter the value\n");
 scanf("%d",&x);
 q.Q[q.rear]=x;
 if(q.rear==-1)
 {
    q.front=q.rear;
 }
 else
 printf("queue is full");
}
}

void dqueue()
{int i,x;
 i=qempty();
 if(i==0)
 {x=q.Q[q.front];
 printf("deleted value %d\n",x);
 q.front++;
 if(q.front>q.rear)
 q.front=-1;
 q.rear=-1;
}
else
printf("queue is full\n");
 }

 void print()
 {int i;
 for(i=q.front;i<=q.rear;i++)
 printf("%d \t",q.Q[i]);
}

void main()
{ q.rear=-1;
  q.front=-1;
  int ch;

  while (1)
  {printf("enter ur choice \n1 push\n2 pop\n 3display\n 4exit");
  scanf("%d",&ch);
  switch(ch)
  {case 1:enqueue();
          break;
    case 2:dqueue();
           break;
    case 3:print();
            break;
    case 4:exit(1);
            break;
    default:
    printf("enter the correct choice");

  }                             


  }
    
  }
  



