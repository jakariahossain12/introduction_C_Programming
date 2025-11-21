#include<stdio.h>
int main(){

    int n;
    scanf("%d",&n);
    for (int i = 1; i <= n; i++)
    {
        int x;
       long long int r=1;
        scanf("%d",&x);
        for (int j = 1; j <= x; j++)
        {
            r*=j;
        }
        printf("%lld\n",r);
        
    }
    

    return 0;
}