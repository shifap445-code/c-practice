#include <stdio.h>
//with argument and with return value
int add( int a, int b){
    return a+b;
}
int main(){
    int result;
    result= add(3,6);
    printf("%d", result);
    return 0;

}