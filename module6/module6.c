#include<stdio.h>
int main(){

    int N;
    scanf("%d",&N);

    for (int i = 1; i <= N; i++)
    {
        if (i%2==0)
        {
            printf("%d\n",i);
        }else{
            printf("-1");
        }
        
    }
    

    return 0;
}