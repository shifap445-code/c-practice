// array of structure
#include <stdio.h>
#include <string.h>
struct student
{
    int roll;
    float cgpa;
    char name[];
};
int main()
{
    struct student ece[100];
     ece[0].roll = 67;
    ece[0].cgpa = 9.8;
    strcpy(ece[0].name, "shifa");
    printf("name=%s\n", ece[0].name);
    printf("%d",ece[0].roll);
    return 0;
}
