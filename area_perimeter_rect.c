#include <stdio.h>
int main()
{
    // perimeter and area of rectangle
    int length, breadth, perimeter, area;
    printf("enter length");
    scanf("%d", &length);
    printf("enter breadth");
    scanf("%d", &breadth);
    perimeter = 2 * (length + breadth);
    area = length * breadth;
    printf("area is %d\n", area);
    printf("perimeter is%d\n", perimeter);
    return 0;
}