#include<stdio.h>
#include<conio.h>

struct cqueue
{int Q[10];
   rear ;
   front;
}q;

int qfull()
{if(q.front==(q.rear+1)/10)
 return 1;
 else
 return 0;
}

int qempty()
{if (q.rear==-1 && q.front==-1)
 return 1;
 else
 return 0;
}

void cenqueue()
{ int i,x;
i=qfull();
if(i==0)
{q.rear=(q.rear+1)%10;
printf("enter the value");
scanf("%d",&x);
q.Q[q.rear]=x;
if(q.rear==0)
{
   q.front=q.rear;
}
else
printf("q is full");
}
}

void cdqueue()
{int i ,x;
i=qempty();
if(i==0)
{x=q.Q[q.front];
printf("deleted values %d",x);
q.front=(q.front+1)%10;
if(q.front>q.rear)
{q.rear=-1;
q.front=-1;
}
else
printf("queue is empty");
}


}




