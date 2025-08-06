#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

typedef struct node
{int data;
struct node * next;
} node;

node *head;

void deletion()
{node *p ,*q;
int pos ,i;
p=head;
printf("enter the position");
scanf("%d",&pos);
for(i=1;i<(pos-1);i++)
{p=p->next;

}
q=p->next;
p->next=q->next;
free(q);

}

void print()
{node *p;
p=head;
while(p!= NULL)
{printf("%d \t",p->data);
p->next;
}
}

void main()
{node * p;
int n,i,ch;
printf("enter the number of nodes");
scanf("%d",&n);
head=(node*)malloc(sizeof (node));
printf("enter the data");
scanf("%d",&head->data);
head->next= NULL;
p=head;
for(i=1;i<n;i++)
{p->next=(node*)malloc(sizeof(node));
printf("enter the data");
scanf("%d",&p->data);
p->next=NULL;
}
while(1)
{printf("enter the choice 1 delete\n 2print\n 3exit\n ");
scanf("%d",&ch);
switch (ch)
{
case 1: deletion();
         break;
    
case 2:print();
    break;

case 3:exit(1);
       break;
default:
printf("enter coorect choice");

    
}

}

}






