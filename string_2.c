//create a string first name and last name to store details using loop 
# include <stdio.h>
 void printstring(char name[]){
    for(int i=0; name[i]!='\0'; i++){
        printf("%c" , name[i]);
    }
    printf("\n");

 }
int main(){
     char firstname[]="shifa";
     char lastname[]="parveen";
     printstring(firstname);
     printstring(lastname);
     return 0;

}