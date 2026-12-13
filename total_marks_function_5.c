#include <stdio.h>
//total marks
//argument and return value
int total( int a,int b,int c,int d){
    return a+b+c+d;
}
int main(){
    int result;
    result=total(60,65,54,49);
    printf(" total marks %d", result);
    return 0;
}