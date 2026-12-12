/* Ten elements: a, b, c, the \0 from the string, and six more zeros. */
#include <stdio.h>
#include <string.h>

int main()
{
    char arr[10] = "abc";
    printf("%zu\n", strlen(arr));
    printf("%zu\n", sizeof(arr));
    return 0;
}

/* Output:
3
10
*/
