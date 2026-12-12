/* This file does not compile on purpose: an array needs at least one element,
 * so a size of 0 is an error (MSVC: C2466). */
int main()
{
    int math[0];
    return 0;
}
