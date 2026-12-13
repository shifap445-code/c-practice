//pointers to structures
#include <stdio.h>
#include <string.h>
struct student{
    int roll;
    float cgpa;
    char name[100];
};
int main(){
    struct student s1={ 12,9.8,"shifa"};
    struct student *ptr=&s1;
    //printf("student roll=%d\n student name=%s\n student cgpa =%f\n",(*ptr).roll,(*ptr).name);//(*ptr).code<->ptr->code
    printf("%d %f %S",ptr->roll,ptr->cgpa,ptr->name);
    return 0;


}
