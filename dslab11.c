#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

typedef struct cqueue
{int data;
 struct cqueue*next;
}cq;
 
 cq  *rear,*front;

int cqempty()
{if(rear==NULL && front==NULL)
 return 1;
 else
 return 0;
}

void enqueue()
{
    if(rear==NULL)
   {rear=(cq *)malloc(sizeof(cq));
   printf("enter the data");
   scanf("%d",&rear->data);
   rear->next=rear;
   front=rear;
   }
   else
   {rear->next=(cq *)malloc(sizeof(cq)); 
    rear=rear->next;
    printf("enter the data");
    scanf("%d", &rear->data);
    rear->next=front;
   }
}

void dequeue()
{cq *p;
int i;
 i=cqempty();
 p=front;
 if(i==0)
 {if(rear==front)
    rear=front=NULL;
  else
  {front=front->next;
  front->next=rear;
  }
  printf("deleted value %d",p->data);
  free(p);
 }
else
printf("queue empty");
}

void display()
{   cq*p;
    int i;
    p=front;
    while(p!=NULL)
   {printf("%d->",p->data);
    p=p->next;
   } 
 }

 void main()
 {int ch;
   rear=NULL;
   front=NULL;
   while(1)
   {printf("enter ur choice\n 1insert\n2delete\n3display\n4exit\n");
    scanf("%d",&ch);
    switch(ch)
    {case 1 :enqueue();
              break;
     case 2 :dequeue();
              break;
     case 3 :display();
              break;
     case 4 :exit(1);
              break;
      default:
      printf("enter the correct choice");
     }


    }
}



