#include <stdio.h>
int main()
{
    int i = 6;
    printf("%d\n", ++i); // pre increment
    printf("%d\n", i);
    printf("%d\n", i++); // post increment
    printf("%d\n", i);
    printf("%d\n", --i);
    printf("%d\n", i--);
    printf("%d", i);
    return 0;
}