#include<stdio.h>
#include<conio.h>
#include<stdlib.h>


void stacks(){struct stack
{int s[20];
int top;
}s1;

int stackfull()
{
    if(s1.top==19)
    return 1;
    else
    return 0;
}

int stackempty()
{if(s1.top==-1)
return 1;
else
return 0;
}

void push()
{int i,x;
i=stackfull();
if(i==0)
{s1.top++;
printf("enter the value to be inserted");
scanf("%d",x);
s1.s[s1.top]=x;

}
else
printf("stack is full");
}


void pop()
{int i,x;
i=stackempty();
if (i==0)
{x=s1.s[s1.top];
printf("poped value is %d",x);
scanf("%d",&x);
    s1.top --;
}
else
printf("stack is empty");
}

void display()
{int i;
printf("stack values are");
for(i=0;i<s1.top;i++)
printf("%d",s1.s[i]);
}
{ int ch;
while(1){
printf("\nEnter your choice\n1.push\n2.pop\n3.display\n4.exit\n"); 
scanf("%d", &ch);
switch (ch)
{
case 1:
push();
break;
case 2:
pop();
break;
case 3:
display();
break;
case 4:
exit(1);
break;
default:
 printf("eter valid chioce");
}
}
}


void queue(){struct queue
 {   
    int Q[10];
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
    if (q.rear == 9)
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
        printf("Deleted element = %d", x);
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
    for (i = q.front; i <= q.rear; i++)
    {
        printf("%d\t",q.Q[i]);
    }
}

{
    int choice;
    q.rear =q.front =-1;
    while (1)
    {
        printf("Enter your choice......\n1.Enqueue\n2.Dequeue\n3.Display\n4.Exit\n");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            Enqueue();
            break;
        case 2:
             dequeue();
            break;
        case 3:
            display();
             break;
        case 4:
            exit(1);
            break;
        default:
            printf("Enter valid choice");
        }
    }
}
}





void main()
{
int op ;
while(1){
printf("enter ue operation \n1stacks\n,2queue\n");
scanf("%d",op);
switch(op)
{case 1 :
stacks();
break;

case 2 :
queue();
break;

case 3 :
exit(1);
break;
default:
printf("enter valid operation ");
}
}
}
}

