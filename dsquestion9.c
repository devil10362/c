#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

struct stack
{int s[20];
int top;
}s1;

int sfull()
{ if(s1.top==19)
 return 1;
 else
 return 0;

}

int sempty()
{if(s1.top==-1)
 return 1;
 else
 return 0;
}

void push()
{int i,x;
i=sfull();
if(i==0)
{ s1.top++;
printf("enter the element to be pushed\n");
scanf("%d",&x);
s1.s[s1.top]=x;
}
else
printf("stack full");
}

void pop()
{int i,x;
i=sempty();
if(i==0)
{
x=s1.s[s1.top];
printf("poped element is %d\n",x);
s1.top--;
}
else
printf("stack empty");
}

void display()
{int i;
for(i=1;i<=s1.top;i++)
{
    printf("%d",s1.s[i]);
}
}

void main()
{int top=-1;
int ch;
while(1)
{printf("enter uer choice\n1push\n2pop\n3display\n4exit");
scanf("%d",&ch);
switch(ch)
{case 1:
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
 printf("enter correct choice");

}
}
}



