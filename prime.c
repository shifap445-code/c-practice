 # include <stdio.h>
 int main (){
    int n, count =0;
    printf("enter number");
    scanf("%d" ,& n);
    
    for(int i=1;i<= n; i++){
        if(n%i==0){
            count++;
        }
        }
        if(count==2){
            printf("prime number");
        }
        else if(n>1){
            printf("composite no.");
        }
        else{
            printf("neither prime nor composite");
        }
        return 0;
    
 }