/* Take the name away and what is left is the type: int for a, int[10] for arr. */
#include <stdio.h>

int main()
{
    int a = 10;
    printf("%zu\n", sizeof(a));
    printf("%zu\n", sizeof(int));

    int arr[10] = {0};
    printf("%zu\n", sizeof(arr));
    printf("%zu\n", sizeof(int[10]));
    printf("%zu\n", sizeof(int[5]));
    return 0;
}

/* Output:
4
4
40
40
20
*/
