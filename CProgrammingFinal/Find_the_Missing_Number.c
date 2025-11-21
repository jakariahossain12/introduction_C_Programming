#include<stdio.h>
int main(){

long long int t;
scanf("%lld",&t);

for (int i = 0; i < t; i++)
{
        long long int m,a,b,c;
    
    scanf("%lld %lld %lld %lld",&m,&a,&b,&c);
    long long int r = a*b*c;

    if (m%r==0)
    {
       long long int d = m/r;
       printf("%lld",d);
    }else if (m%r != 0)
    {
        printf("-1");
    }
    printf("\n");
}

    
    


    

    
    


    return 0;
}