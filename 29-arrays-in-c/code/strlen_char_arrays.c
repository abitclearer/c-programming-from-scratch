/* strlen counts the characters before the \0. Without the '\0' in arr2, the
 * second number is unpredictable (34 in one Visual Studio Debug run). */
#include <stdio.h>
#include <string.h>

int main()
{
    char arr1[] = "abcdef";
    char arr2[] = {'a', 'b', 'c', 'd', 'e', 'f', '\0'};
    printf("%zu\n", strlen(arr1));
    printf("%zu\n", strlen(arr2));
    return 0;
}

/* Output:
6
6
*/
