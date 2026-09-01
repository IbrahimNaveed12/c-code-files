#include <stdio.h>
#include <conio.h>

int main(void)
{
    char name[20];

    printf("what's your name? ");
    scanf("%s", name);

    printf("hello, %s\n", name);
    getch();
}