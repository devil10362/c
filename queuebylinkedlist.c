#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

typedef struct queue
{int data;
 struct queue *next;

}cq;
cq *front,*rear;

int empty()
{if(rear==NULL && front==NULL)
 return 1;
 else
 return 0;
}

void enqueue()
{if(rear==NULL)
  {rear=(cq*)malloc(sizeof(cq));
    printf("enter the data");
    scanf("%d",&rear->data);
    rear->next=rear;
    front=rear;
  }
  else
  {rear->next=(cq*)malloc(sizeof(cq));
  rear=rear->next;
    printf("enter the data");
    scanf("%d",&rear->data);
    rear->next=front;
  } 
}

void dqueue()
{cq*p;
int i;
 i=empty();
 if(i==0)
 {p=front;
 if(rear==front)
 rear=front=NULL;
 
 else
 {front=front->next;
  rear->next=front;

printf("delted data is %d",p->data);
free(p);
  } }
 else
 printf("cq empty");
}

void display()
{cq *p;
p=front;
while(p!=rear)
{printf("%d->",p->data);
    p=p->next;

}
printf("%d",p->data);
}

void main()
{int ch;
 rear=NULL;
 front=NULL;
 while(1) {
 printf("\nEnter your choice......\n1.Enqueue\n2.Dequeue\n3.Display\n4.Exit\n"); 
 scanf("%d",&ch);
 switch(ch) { 
case 1: enqueue(); 
break; 
case 2: dqueue(); 
        break; 
case 3: display(); 
        break; 
case 4: 
        exit(1); 
        break;
 default : 
printf("Enter valid choice"); } 
} 
}





 


