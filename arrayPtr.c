#include <stdio.h>

int main(void)
{
    int a[5] = {11, 22, 33, 44, 55};
    int *p;

    p = &a[0];  // p points to the array
                // Well, to the first element, actually
    printf("%d\n", *p);  // Prints "11"

    int *p2;
    // is the same as:
    p2 = a;                 // p2 points to the array, but much nicer-looking!
    printf("%d\n", *p2);  // Prints "11"

}