#include <stdio.h>
#include <string.h>
    struct student{
        int roll;
        float cgpa;
        char name[100];

    };
    
    int main(){
        struct student s1;
        s1.roll=23;
        s1.cgpa=9.9;
        strcpy(s1.name, "shifa");
        printf("student roll=%d \n" , s1.roll);
        printf( "student name=%s \n", s1.name);
        return 0;

    }

