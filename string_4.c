//wap that input user name and print its length
# include <stdio.h>

    void countlength(char name[]){
        int count=0;
        for( int i=0; name[ i] !='\0' ;i++){
        count++;

    }
    printf("%d" , count);
}
int main(){
    char name[100];
    printf("enter name");
    scanf("%s" , name);
    countlength(name);
    return 0;
}