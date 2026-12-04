/* No srand: the seed is always 1, so every run prints the same five numbers. */
#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("%d\n", rand());
    printf("%d\n", rand());
    printf("%d\n", rand());
    printf("%d\n", rand());
    printf("%d\n", rand());
    return 0;
}

/* Output:
41
18467
6334
26500
19169
*/
