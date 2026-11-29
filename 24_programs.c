//Program to remove the last digit of a given number
#include<stdio.h>
#include<conio.h>
int main()
{
    int num;
    printf("Enter number:");
    scanf("%d",&num);
    num=num/10;
    printf("Removing last digit:%d",num);
    getch();
}