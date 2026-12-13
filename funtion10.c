// factorial of a number
// no argument no return
/*#include <stdio.h>
void factorial(){
    int num,i,fact =1;
    printf("enter a number");
    scanf("%d",  &num);
    for( i=1; i<= num ;i++){
        fact=fact*i;

    }
    printf("factorial=%d" ,fact);
}
int main(){
    factorial();
    return 0;

}*/

//#include <stdio.h>
// factorial of a number
// argument with return value
/*int factorial(int num)
{
    int i, fact = 1;
    for (i = 1; i <= num; i++)
    {

        fact = fact * i;
    }
    return fact;
}
int main()
{
     int n;
    printf("enter number");
        scanf("%d", &n);
    printf("factorial=%d", factorial(n));
    return 0;
}*/



//argument no return value
 /*#include <stdio.h>
    void factorial (int num){
        int i,fact=1;
         for( i=1; i<=num; i++){
            fact=fact*i;
         }
         printf("%d",fact);
    }

int main(){
    int n;
    printf("enter number");
    scanf("%d",&n);
    factorial(n);
    return 0;
}*/



//without argument with return value
#include <stdio.h>
int factorial(){
    int n, i, fact=1;
    printf("enter number");
     scanf("%d",& n);

     for( i=1;  i<= n ;i++){
        fact=fact*i;
     }
    return fact ;
     
     
}
     int main (){
        printf("%d" ,factorial());
        return 0;
     }