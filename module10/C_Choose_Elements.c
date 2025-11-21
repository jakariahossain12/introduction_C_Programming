#include<stdio.h>
int main(){

    int n,k;
    scanf("%d",&n);
    scanf("%d",&k);

    int a[n];

    for (int i = 0; i < n; i++)
    {
    scanf("%d",&a[i]);
    }

    for (int i = 0; i < n; i++)
    {
        int biggest = i;
        for (int j = i; j < n; j++)
        {
            if (a[j] > a[biggest])
            {
                biggest = j;
            }
            
        }

        int temp = a[i];
        a[i] = a[biggest];
        a[biggest] = temp;

        
    }
    long long int count = 0;

    for (int i = 0; i < k; i++)
    {
        if (a[i]>0)
        {
            count+=a[i];
        }
        
    }
    
    printf("%lld",count);
    
    


    return 0;
}