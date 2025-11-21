#include<stdio.h>
int main(){

    int n;
    scanf("%d",&n);
    int a[n];
    
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
    }
    int min,max;
    min=0;
    max=0;

    for (int i = 0; i < n; i++)
    {
        if (a[min]>a[i])
        {
            min = i;
        }

         if (a[max] < a[i])
        {
            max = i;

        }
    }
    int  pmt = a[min];
    a[min] = a[max];
    a[max] = pmt;
    

    for (int i = 0; i < n; i++)
    {
        printf("%d ",a[i]);
    }
    

    return 0;
}