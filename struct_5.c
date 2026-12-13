//typedef structures
#include <stdio.h>
#include <string.h>
typedef struct computerengineerstudent{
int roll;
float cgpa;
char name[100];
}stu;


int main(){
    stu s1;
    s1.roll=67;
    s1.cgpa=9.7;
    strcpy(s1.name,"shifa");
    printf("student name=%s" , s1.name);
    return 0;

}
