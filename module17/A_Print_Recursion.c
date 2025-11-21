#include<stdio.h>
void fn(int n, int i){

    if (i > n)
    {
       return;
    }
    
    printf("I love Recursion\n");
    fn(n,i+1);

}
int main(){

    int n;
    int i = 1;
    scanf("%d",&n);
    fn(n,i);

    return 0;
}