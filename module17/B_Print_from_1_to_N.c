#include<stdio.h>
void fn(int n, int i){

    if (i > n)
    {
       return;
    }
    
    printf("%d\n",i);
    fn(n,i+1);

}
int main(){

    int n;
    int i = 1;
    scanf("%d",&n);
    fn(n,i);

    return 0;
}