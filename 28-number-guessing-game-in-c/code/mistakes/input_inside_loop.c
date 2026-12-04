/* This file does not compile on purpose: input is made inside the loop's
 * braces, so the while condition outside them cannot see it. */
#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

int main()
{
    do
    {
        int input = 0;
        printf("Choose: ");
        scanf("%d", &input);
    } while (input);
    return 0;
}
