// with argument with return value

/*#include <stdio.h>

int check(int n){
   int i, count = 0;
   for(i=1; i<=n; i++){
       if(n % i == 0){
           count++;
       }
   }
   if(count == 2){
       return 1;
   }
   else if(n > 1){
       return 2;
   }
   else{
       return 0;
   }
}
int main(){
   int n, result;
   printf("enter number: ");
   scanf("%d", &n);
   result = check(n);
   if(result == 1){
       printf("prime number");
   }
   else if(result == 2){
       printf("composite number");
   }
   else{
       printf("neither prime nor composite");
   }
   return 0;
}*/

/*#include <stdio.h>

// na argument hai, na return value hai - isliye void check()
void check(){
    int n, i, count = 0;
    printf("enter number: ");
    scanf("%d", &n);

    for(i=1; i<=n; i++){
        if(n % i == 0){
            count++;
        }
    }

    if(count == 2){
        printf("prime number");
    }
    else if(n > 1){
        printf("composite number");
    }
    else{
        printf("neither prime nor composite");
    }
}

int main(){
    check(); // yahan kuch bheja bhi nahi, kuch liya bhi nahi!
    return 0;
}*/

// with argument without return value

/*#include <stdio.h>
void check(int n){
    int i ,count =0;
    for (i=1; i<=n; i++){
        if( i%n==0){
            count++;
        }
    }
 if (count==2) {
    printf("prime number");
 }
 else if( n>1)  {
    printf("composite number");
 }
 else{
    printf("neither composite nor prime");
 }
}
int main (){
    int n;
    printf("enter number");
    scanf("%d", & n);
    check(n);
    return 0;
}*/

// without argument with return value

#include <stdio.h>
int check()
{
    int n, i, count = 0;
    printf("enter number");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        if (n % i == 0)
        {
            count++;
        }
    }
    if (count == 2)
    {
        return 1;
    }
    else if (n > 1)
    {
        return 2;
    }
    else
    {
        return 0;
    }
}

int main()
{

    int result;
    result = check();
    if (result == 1)
    {
        printf("prime number");
    }
    else if (result == 2)
    {
        printf("composite number");
    }
    else
    {
        printf(" neither prime nor composite");
    }

    return 0;
}