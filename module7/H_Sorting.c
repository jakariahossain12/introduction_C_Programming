#include<stdio.h>
int main(){

    int n;
    scanf("%d",&n);
    int x[n];
    int y[n];
    
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&x[i]);
    }

    for (int i = 0; i < n; i++)
    {
        int lowest = i;
        for (int j = i; j < n; j++)
        {
            
            if (x[lowest] > x[j])
            {
                lowest = j;
            }

        }

        int temp = x[i];
        y[i]=x[lowest];
        x[lowest]=temp;
        
        

    }

    
    
    for (int i = 0; i < n; i++)
    {
        printf("%d ",y[i]);
    }
    

    return 0;
}