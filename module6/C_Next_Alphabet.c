#include<stdio.h>
int main(){

    char n;
    scanf(" %c",&n);
    if (n == 'z')
    {
      printf("a");
      return 0;
    }
    
    printf("%c",n+1);

    return 0;
}