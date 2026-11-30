#include <stdio.h>

int main()
{
    int i = 0;
    int count = 0;
    for (i = 101; i <= 200; i += 2)
    {
        int flag = 1;
        int j = 0;
        for (j = 3; j * j <= i; j += 2)
        {
            if (i % j == 0)
            {
                flag = 0;
                break;
            }
        }
        if (flag == 1)
        {
            count++;
            printf("%d ", i);
        }
    }
    printf("\ncount = %d\n", count);
    return 0;
}

/* Output:
101 103 107 109 113 127 131 137 139 149 151 157 163 167 173 179 181 191 193 197 199
count = 21
*/
