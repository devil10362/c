#include <stdio.h>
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
int queueFull()
{
    if (q.rear == 49)
    {
        return 1;
    }
    else
        return 0;
}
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

int main()
{
    int choice;
    q.rear =q.front =-1;
    while (1)
    {   Beep(750,800);
        printf("\033[0;35m");
        printf("\nEnter your choice......\n1.Enqueue\n2.Dequeue\n3.Display\n4.Exit\n");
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
    
}
