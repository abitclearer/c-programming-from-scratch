#include <stdio.h>

int main()
{
    printf("one\n");
    goto next;
    printf("two\n");
next:
    printf("three\n");
    return 0;
}

/* Output:
one
three
*/
