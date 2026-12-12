/* This file does not compile on purpose: five values do not fit in an array
 * of three (MSVC: C2078, too many initializers). */
int main()
{
    int arr4[3] = {1, 2, 3, 4, 5};
    return 0;
}
