/* sizeof gives the bytes an array takes up: the \0 from the string counts. */
#include <stdio.h>

int main()
{
    char arr1[] = "abcdef";
    char arr2[] = {'a', 'b', 'c', 'd', 'e', 'f'};
    printf("%zu\n", sizeof(arr1));
    printf("%zu\n", sizeof(arr2));
    return 0;
}

/* Output:
7
6
*/
