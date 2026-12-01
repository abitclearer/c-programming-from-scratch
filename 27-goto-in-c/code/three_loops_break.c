#include <stdio.h>

int main()
{
    int i = 0;
    int j = 0;
    int k = 0;
    int found = 0;
    for (i = 1; i <= 9; i++)
    {
        for (j = 1; j <= 9; j++)
        {
            for (k = 1; k <= 9; k++)
            {
                if (i * j * k == 100)
                {
                    found = 1;
                    break;
                }
            }
            if (found == 1)
                break;
        }
        if (found == 1)
            break;
    }
    printf("%d x %d x %d = 100\n", i, j, k);
    return 0;
}

/* Output:
4 x 5 x 5 = 100
*/
