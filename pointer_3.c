//ptint  the value i from oits pointer to pointer
#include<stdio.h>
int main(){
    int i=5;
    int *ptr=&i;
    int **pptr=&ptr;
    printf("%d",**pptr);
    
}