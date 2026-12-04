/* Calling srand before every rand is a mistake: within one second, time(NULL)
 * gives the same seed, so every "random" number below comes out the same. */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int i = 0;
    for (i = 0; i < 5; i++)
    {
        srand((unsigned int)time(NULL));
        printf("%d ", rand() % 100 + 1);
    }
    printf("\n");
    return 0;
}
