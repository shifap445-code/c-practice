#include <stdio.h>
int main(){
     // for valiue%d and for addresss %p
     int age= 13;
     int*ptr=&age;
     int _age=*ptr;
     printf("%p\n", age);
     printf("%p\n",*ptr);
     printf("%p\n" ,_age);
     return 0;
}