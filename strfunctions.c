#include<stdio.h>
#include<conio.h>
#include<string.h>
void main()
{char str1[200],str2[200],c;
int l;

printf("enter the string to find length");
scanf("%s",&str1);
l=strlen(str1);
printf("string length is %d\n",l);

printf("enter str1 && str2\n");
scanf("%s ",&str1,&str2);
printf("%s %s\n",strcat(str1,str2));

printf("enter the strings\n");
scanf("%s %s",&str1,&str2);
if(strcmp(str1,str2)==0)
printf("strings are equal\n");
else
printf("strings are not equal\n");

printf("enter the strings\n");
scanf("%s %s",&str1,&str2);
printf("%s %s\n",str1,str2);

}




