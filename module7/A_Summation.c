#include<stdio.h>
int main(){

    int n;
   
    scanf("%d",&n);
     int A[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%d",&A[i]);
    }
   long long int sum =0;
    for (int i = 0; i < n; i++)
    {
        sum += A[i];
       

    }
    if (sum < 0) {
        sum = -sum;
    }
    printf("%lld",sum);

    return 0;
}