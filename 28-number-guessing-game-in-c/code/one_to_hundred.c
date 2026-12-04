/* Ten random numbers from 1 to 100. For a number from a to b:
 * rand() % (b - a + 1) + a, e.g. 100 to 200 is rand() % 101 + 100. */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int i = 0;
    srand((unsigned int)time(NULL));
    for (i = 0; i < 10; i++)
    {
        printf("%d ", rand() % 100 + 1);
    }
    printf("\n");
    return 0;
}
