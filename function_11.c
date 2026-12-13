/*#include <stdio.h.>
// no argument no return
void check(){


    int n;
    printf("enter number");
    scanf("%d",&n);


    if (n%2==0){
        printf("even");

    }
    else{
        printf("odd");

}
}
int main(){
    check();
    return 0;
}*/

// argument without return
/*#include <stdio.h>
void check(int n)
{

    if (n % 2 == 0)
    {
        printf("even");
    }
     else
        {
            printf("odd");
        }
    }

int main()
{
    int num;
    printf("enter number");
    scanf("%d", &num);

    check(num);
    return 0;
}*/



  // no argument with return
  #include <stdio.h>
  int check (){
    int n;
     printf("enter number");
     scanf(" %d" , &n);


      if( n%2==0){
        return 1;
    
      }
    else{
        return 0;
    }
  }


int main (){
     int result;
     result=check();
     if (result==1){
        printf("even");
     }
     else{
         printf("odd");
     }

    return 0;
}


