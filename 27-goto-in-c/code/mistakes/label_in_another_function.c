/* This file does not compile on purpose:
 * goto can only jump to a label in the same function */
#include <stdio.h>

void other()
{
next:
    printf("three\n");
}

int main()
{
    printf("one\n");
    goto next;
    printf("two\n");
    return 0;
}
