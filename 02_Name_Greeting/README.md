# Name Greeting Program

A beginner C program that asks the user for their name and prints a greeting.

## Description
This program demonstrates:
- reading user input with `scanf()`
- storing input in a character array
- printing output with `printf()`
- using `getch()` to keep the console open until a key is pressed

## Code
```c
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
```

## Example Output
```text
what's your name? Alice
hello, Alice
```
