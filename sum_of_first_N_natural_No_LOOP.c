#include <stdio.h>
int main(){
    // wap to print the sum of first n natural number where n is given by user
     int n;
    printf("enter the number");
    scanf("%d",&n);
     int sum= 0;
     for(int i=n; i<= 1; i--){
    sum=sum+i;
    printf("%d\n", sum);

     }
    return 0;
}