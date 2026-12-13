// condition?do something if true:do something if false;

#include <stdio.h>
int main()
{
    int age;
    printf("enter age");
    scanf("%d", &age);
    age >= 18 ? printf("adult") :printf("not adult");
}
