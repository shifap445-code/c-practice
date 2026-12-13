//ask the yser to print their first name and print it back to them
#include <stdio.h>
/*int main(){
    char name[100];
    printf("enter name");
    scanf("%s" ,& name);
    puts(name);




    return 0;
}*/


 #include <stdio.h>
 int main(){
    char str[100];
    printf("enter name");
    fgets(str,100,stdin);
    puts(str);
    return 0;
 }