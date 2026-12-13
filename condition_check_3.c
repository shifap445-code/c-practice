// wap to give grades to a student marks
// marks<30 C
// marks>=30 and marks<70 is B
// marks>=70 and marks<90 isA
// marks>90 and marks<100 is A+
#include <stdio.h>
int main()
{
    int marks;
    printf("enter marks:");
    scanf("%d", &marks);

    // condition check
    if (marks < 30)
    {
        printf("C\n");
    }
    else if (marks >= 30 && marks < 70)
    {
        printf("B\n");
    }
    else if (marks >= 70 && marks < 90)
    {
        printf("A\n");
    }
    else if (marks > 90 && marks < 100)
    {
        printf("A\n");
    }
    return 0;
}