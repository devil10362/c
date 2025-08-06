#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

typedef struct node
{int data;
 struct node*next;
}node;
 
 node*head;

void insertatbegg()
{node*new;
 new=(node*)malloc(sizeof(node));
 printf("enter the data");
 scanf("%d",new->data);
 new->next=NULL;
 new->next=head;
 head=new;
}


void insertatlast()
{ node*new ,*p;
  new=(node*)malloc(sizeof(node));
  printf("enter the data");
  scanf("%d",new->data);
  new->next=NULL;
  while(p!=NULL)
  {p=p->next;

  }
  p->next=new;
}

void insertatpos()
{int pos,i;
scanf("%d",&pos);
node*new, *p;
new=(node*)malloc(sizeof(node));
printf("enter the data");
scanf("%d",&new->data);
new->next=NULL;
p=head;
printf("enter the position ");
scanf("%d",&pos);
for(i=1;i<pos-1;i++)
{p=p->next;
}
new->next=p->next;
p->next=new;
}

void deleteatfirst()
{node*p;
p=head;
head=head->next;
free(p);
}

void deleteatlast()
{node*p,*q;
p=head;
while(p->next!=NULL)
{
  p=p->next;
}
q=head;
while(p->next->next!=NULL)
{
  q=q->next;

}
q->next=NULL;
free(p);
}

void deleteatpos()
{
  int pos,i;
  node*p,*q;
 p=head;
 printf("enter the position of node");
 scanf("%d",&pos);
 for(i=1;i<(pos-1);i++)
 {
  p=p->next;
 }
 q=p->next;
 p->next=q->next;
 free(q);
}

void printing()
{node*p;
p=head;
while(p->next!=NULL)
{
printf("%d",p->data);
p=p->next;

}
}

void main()
{int n,i;
node *p;
printf("enter the number of nodes");
scanf("%d",&n);
head=(node*)malloc(sizeof(node));
printf("enter the data");
scanf("%d",head->data);
head->next=NULL;

p=head;
for(i=1;i<n;i++)
{p->next=(node*)malloc(sizeof(node));
  p=p->next;
printf("enter the data");
scanf("%d",p->data);
p->next=NULL;

}
printing();

}



