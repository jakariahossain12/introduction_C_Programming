#include<stdio.h>

int mx(int a[],int n, int max){
    if (n<0)
    {
        return max;
    }

    if (max < a[n])
    {
       max = a[n];
    }
    mx(a,n-1,max);
}


int main(){

    int n;
    scanf("%d",&n);
    int a[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
    }
    int m = a[0];
    printf("%d",mx(a,n-1,m));
    

    return 0;
}