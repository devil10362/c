#include<stdio.h>
#include<stdlib.h>
#include<conio.h>

void main()
{ typedef struct node
   {
    int data;
    struct node *prev,*next;

    }node;
node * head;
int m,i;
printf("enter the number of nodes");
scanf("%d",m);
node*p,*n;
head=(node*)malloc(sizeof(node));
printf("enter the data");
scanf("%d",&head->data);
head->prev=NULL;
head->next=NULL;


p=head;
for(i=1;i<m;i++)
{p->next=(node*)malloc(sizeof(node));
n=p;
p=p->next;
printf("enter the data");
scanf("%d",&p->data);
p->next=head;
}




}