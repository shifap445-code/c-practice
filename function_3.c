#include <stdio.h>
//without argument and with return value
int add(){
    int a=6, b=8;
    return a+b;
}
int main(){
    int result;
    result=add();
    printf("%d" , result);
    return 0;
}