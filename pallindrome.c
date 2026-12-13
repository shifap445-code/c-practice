#include <stdio.h>
int main(){
    int i, rev=0;
    printf("enter number");
    scanf("%d" ,& i);
     int x=i;

    while( i>0){
        rev=(rev*10)+ (i%10);
        i=i/10;
    }

    if( rev==x){
        printf("pallindrome");
    }
    else{
        printf("not pallindrome");
    }
    return 0;


}