#include<stdio.h>
long long int fun(int n){

    if (n==0)
    {
        return 1;
    }

    return n*fun(n-1);
    

}
int main(){

    int n;
    scanf("%d",&n);
    printf("%lld",fun(n));

    return 0;
}