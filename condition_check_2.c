// wap to check if a student is pass or fail
//  marks>30 pass
// marks<30 fail
#include <stdio.h>
int main()
{
    int marks;
    printf("enter marks");
    scanf("%d", &marks);

    // condition check
    if (marks > 0 && marks < 30)
    {
        printf("fail\n");
    }
    else if (marks > 30 && marks < 100)
    {
        printf("pass\n");
    }    
        else
        {
            printf("wrong marks\n");
        }
        return 0;
    }
