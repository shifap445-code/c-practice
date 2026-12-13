/*#include <stdio.h>
#include <string.h>
int main(){


char first[]= "apple";
char sec[]= "banana";
 printf (  "%d" ,strcmp(first, sec));
return 0;
}*/


//taking a input from user %c


#include <stdio.h>
 int main(){
    char str[100];
    char ch;
    int i =0;
    printf("enter name \n");
    scanf("%c" , &ch);
    while (ch!='\n'){
        str[i]=ch;
        i++;
        scanf("%c" ,  &ch);

    }

    str[i]='\0';
    printf("%S" , str);
    return 0;
 }


