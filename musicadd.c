#include<conio.h>
#include<stdio.h>
#include<dos.h>
int main()
{int i;
for(i=200;i<=1000; i++)
{sound(i);
delay(25);

}
nosound();
return 0;

}