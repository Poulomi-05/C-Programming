//Write a program to print the ASCII value of the character.
#include<stdio.h>
int main()
{
    char c;
    printf("Enter a character\n");
    scanf("%c",&c);
    int p = c;//implicit type covertion
    int q=(int)c;// explicit type conversion
    printf("The ASCII value of the character is %d \n",p);
    printf("The ASCII value of the character is %d \n",q);
    return 0;
}