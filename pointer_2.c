#include <stdio.h>
int main(){
    float price=10.8;
    float *ptr=&price;
    float **pptr=&ptr;
    printf("%d", **pptr);
    return 0;

}