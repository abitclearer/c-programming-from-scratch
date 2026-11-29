#include <stdio.h>

int main()
{
    int i = 1;
    while (i <= 10)
    {
        i++;
        if (i == 5)
            continue;
        printf("%d ", i);
    }
    return 0;
}

/* Output:
2 3 4 6 7 8 9 10 11
*/
