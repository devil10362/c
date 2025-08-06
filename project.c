#include<stdio.h>
#include<conio.h>
#include<windows.h>
#include<stdlib.h>

struct queue
{
    int Q[50];
    int rear, front;
} q;

int queueEmpty()
{
    if (q.rear == -1 && q.front == -1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
//linearqueue
int queueFull()
{
    if (q.rear == 49)
    {
        return 1;
    }
    else
        return 0;
}

//linear queue inserting
void Enqueue()
{
    int i, x;
    i = queueFull();
    if (i == 0)
    {
        q.rear++;
        printf("enter the value");
        scanf("%d", &x);
        q.Q[q.rear] = x;
        if (q.rear == 0)
        {
            q.front = q.rear;
        }
    }
    else
    {
        printf("Queue is full");
    }
}

//linearqueue deleting
void dequeue()
{
    int i, x;
    i = queueEmpty();
    if (i == 0)
    {
        x = q.Q[q.front];
        printf("Deleted element = %d\n", x);
        q.front++;
        if (q.front > q.rear+1)
        {
            q.rear = -1;
            q.front = -1;
        }
    }
    else
    {
        printf("Queue is empty");
    }
}

void display()
{
    int i;
    if(q.rear==-1)
    {
      printf("queue is empty");  
    }
    else  
    {for (i = q.front; i <= q.rear; i++)
    {
        printf("%d\t ",q.Q[i]);
    }
    }

}


void loading ()
{ int i,j,a;
    printf("loading");
    for(i=0;i<3;i++)
    {for(j=0;j<1000000000;j++)
    a=j;
    printf("*");
    }

}

int cqueue_full() 
{ if(q.front==((q.rear+1)%10)) 
{ return 1; } 
else 
{ return 0; } }
 
void cqueue_enqueue() 
{ int i,x; 
i=cqueue_full(); 
if(i==0) { 
q.rear=(q.rear+1)%10; 
printf("Enter a value"); 
scanf("%d",&x); 
q.Q[q.rear]=x; 
if(q.rear==0) 
{ q.front=q.rear; } }
 else 
{ printf("CQ is full"); } 
}
 
void cqueue_dequeue() { 
int x,i; 
i=queueEmpty(); 
if(i==0) { 
x=q.Q[q.front]; 
printf("Deleted value is %d",x); 
q.front=(q.front+1)%10; 
if(q.front==((q.rear+1)%10)) 
{ q.front=-1; q.rear=-1; } } 
else { printf("\nCQ is empty\n"); } } 


void cdisplay() { 
int i; 
for(i=q.front;i<=q.rear;i++) 
{ printf("%d\t",q.Q[i]); }
} // printf("%d\n",q.Q[i]);  

//main()
int main()
{
    int choice;
    q.rear =q.front =-1;
    while(2)
    {   Beep(500,800);
        printf("\033[0;35m");
        printf("enter the queue to be implemented\n1.linear queue\n2circular queue\n3none\n");
        scanf("%d",&choice);
        switch(choice)
    { 
        case 1 :
        while (1)
    {   Beep(750,800);
        printf("\033[0;35m");
        printf("\nEnter your choice......\n1.LinearEnqueue\n2.LinearDequeue\n3.QueueDisplay\n4.Exit\n");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
        Beep(600,800);
        printf("\033[0;31m");
        Enqueue();
        break;
        
        case 2:
        Beep(600,1500);
        printf("\033[0;32m");
        printf("deleting the element\n ");
        loading();
        printf("\n");
        Beep(600,800);    
        dequeue();
        break;
        
        case 3:
        Beep(600,800);
        printf("\033[0;36m");
        loading();
        printf("\n");
        Beep(500,2000);
        printf("\033[0;36m");
        display();
        break;
        
        case 4:
        printf("\033[0;39m");
        Beep(600,800);
        exit(1);
        break;
        
        default:
        Beep(500,700);
        printf("\033[0;36m");
        printf("Enter valid choice\n");
        }
    }    
        break;

        case 2 :
        while(1) {Beep(750,800);
        printf("\033[0;35m");
        printf("\nEnter your choice......\n1.CicularEnqueue\n2.CircularDequeue\n3.CqueueDisplay\n4.Exit\n"); 
        scanf("%d",&choice);
        switch(choice) 
       { 
        case 1:
        Beep(600,800);
        printf("\033[0;32m");
        cqueue_enqueue(); 
        break; 
        
        case 2: 
        Beep(600,1500);
        printf("\033[0;31m");
        printf("deleting the element\n ");
        loading();
        printf("\n");
        Beep(600,800);    
        cqueue_dequeue(); 
        break; 
        
        case 3: 
         Beep(600,800);
        printf("\033[0;39m");
        loading();
        printf("\n");
        Beep(500,2000);
        printf("\033[0;39m");
        cdisplay(); 
        break; 
        
        case 4: 
        printf("\033[0;36m");
        Beep(600,800);
        exit(1); 
        break;
        
        default : 
        Beep(500,700);
        printf("\033[0;39m");
        printf("Enter valid choice"); 
        } 
} 
        break;
        case 3 :
        printf("\033[0;36m");
        Beep(600,800);
        exit(2);
        break;
        default :
        printf("enter correct choice");
    }

}
}


