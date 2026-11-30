// check whether a year is leap year or non leap year
#include<stdio.h>
#include<conio.h>
int main()
{
    int year;
    printf("Enter any year:");
    scanf("%d",&year);
    if(year%4==0 || year%400==0 && year%100!=0)
    {
        printf("Leap year");
    }
    else
    {
        printf("Non leap year");
    }
    getch();
}