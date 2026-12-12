/* arr2 has no \0 at the end, so %s keeps printing past the end of the array.
 * What comes after abcdef depends on whatever is in memory next, so this
 * program has no fixed output (in a Visual Studio Debug build: abcdef, then a
 * trail of junk characters). */
#include <stdio.h>

int main()
{
    char arr1[] = "abcdef";
    char arr2[] = {'a', 'b', 'c', 'd', 'e', 'f'};
    printf("%s\n", arr1);
    printf("%s\n", arr2);
    return 0;
}
