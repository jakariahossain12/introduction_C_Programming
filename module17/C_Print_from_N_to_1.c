#include<stdio.h>
void fn(int n){

    if (n==0)
    {
       return;
    }
    
    if (n == 1)
    {
        printf("%d",n);
    }else
    {
        printf("%d ",n);
    }
    
    
    fn(n-1);

}
int main(){

    int n;
    scanf("%d",&n);
    fn(n);

    return 0;
}