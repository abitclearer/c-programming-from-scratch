#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void menu()
{
    printf("----------------\n");
    printf(" 1. play  0. exit\n");
    printf("----------------\n");
}

void game()
{
    int r = rand() % 100 + 1;
    int guess = 0;
    while (1)
    {
        printf("Your guess: ");
        scanf("%d", &guess);
        if (guess < r)
            printf("Too small\n");
        else if (guess > r)
            printf("Too big\n");
        else
        {
            printf("You got it!\n");
            break;
        }
    }
}

int main()
{
    int input = 0;
    srand((unsigned int)time(NULL));
    do
    {
        menu();
        printf("Choose: ");
        scanf("%d", &input);
        switch (input)
        {
        case 1: game(); break;
        case 0: printf("Bye!\n"); break;
        default: printf("Wrong choice, try again\n"); break;
        }
    } while (input);
    return 0;
}

/* Output (input: 5 0):
----------------
 1. play  0. exit
----------------
Choose: Wrong choice, try again
----------------
 1. play  0. exit
----------------
Choose: Bye!
*/
