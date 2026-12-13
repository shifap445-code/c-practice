#include <stdio.h>
int main(){
// wap to print the numbers from 0 to n  if n is given  by user
  int n;
  printf(" enter number");
  scanf("%d" , &n);

  for( int i=0; i<=n; i++){
    printf("%d\n" ,i);
  }
  return 0;
}