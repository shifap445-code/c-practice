#include <stdio.h>
int main()
{
    int x;
    printf("enter a numbrer");
    scanf("%d", &x);
    printf("your number:%d", x);

    // area of circle
    int radius;
    printf("enter radius:");
    scanf("%d", &radius);
    printf("area of circle is :%d", 3.14 * radius * radius);
    return 0;
}