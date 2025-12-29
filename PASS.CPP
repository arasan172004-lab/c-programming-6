#include<stdio.h>
#include<conio.h>
#include<string.h>
void main()
{
char name[50],pass[50];
int i;
clrscr();
printf("Enter the user name:");
scanf("%s",&name);
printf("Enter the password:");
scanf("%s",&pass);
i=strcmp(name,pass);
if(i==0)
{
printf("valid");
}
else
{
printf("invalid");
}
getch();
}