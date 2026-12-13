//initialising structutres
#include <stdio.h>
#include <string.h>
 struct student{
    int roll;
    float cgpa;
    char name[100];

 };
 int main(){
    struct student s1={18,9.9,"shifa"};
    printf("student roll=%d\n", s1.roll);
    printf("student name=%s\n", s1.name);
    
    return 0;
 }