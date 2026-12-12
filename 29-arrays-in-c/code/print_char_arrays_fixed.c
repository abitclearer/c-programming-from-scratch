/* With the \0 added by hand, arr2 holds the same seven characters as arr1. */
#include <stdio.h>

int main()
{
    char arr1[] = "abcdef";
    char arr2[] = {'a', 'b', 'c', 'd', 'e', 'f', '\0'};
    printf("%s\n", arr1);
    printf("%s\n", arr2);
    return 0;
}

/* Output:
abcdef
abcdef
*/
