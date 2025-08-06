#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
void main(){
typedef struct cqueue
{int data,front,rear;
struct cqueue*next;
}cqueue;
cqueue*rear*front;
 

front==NULL ;
rear==NULL;
rear=(cqueue*)malloc(sizeof(cqueue));
printf("enter the data");
scanf("%d",&rear->data);
rear->next=rear;
 }
 else
 {rear->next=(cqueue*)malloc(sizeof(cqueue));
 printf("enter the data");
 scanf("%d",&rear->data);
 rear->next=front;
}


