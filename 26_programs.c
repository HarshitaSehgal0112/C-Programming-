// check whether a character is an alphabet or not
#include<stdio.h>
#include<conio.h>
int main()
{
    char ch;
    printf("Enter any character:");
    scanf("%c",&ch);
    if((ch>='A' && ch<='Z') || (ch>='a' && ch<='z'))
      printf("Alphabet");
    else
      printf("Not an alphabet");
    getch();
}
