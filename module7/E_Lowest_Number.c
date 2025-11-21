#include<stdio.h>
int main(){

    int n;
    scanf("%d",&n);
    int a[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
    }

    int lowestNum = a[0];
    int ind = 1;
    
    for (int i = 0; i < n; i++)
    {
        if (a[i] < lowestNum)
        {
            
            lowestNum = a[i];
            ind = i+1;
            
        }
        
    }

    printf("%d %d",lowestNum,ind);
    

    return 0;
}