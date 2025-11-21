#include<stdio.h>
void fun(int n){
    if (n==0)
    {
        return;
    }

    int latest = n%10;
    fun(n/10);
    printf("%d ",latest);
    
    

}

int main(){

int t;
scanf("%d",&t);
for (int i = 0; i < t; i++)
{
    int n;
    scanf("%d",&n);
    if (n==0)
    {
       printf("%d",n);
    }
    
    fun(n);
    printf("\n");
}



    return 0;
}