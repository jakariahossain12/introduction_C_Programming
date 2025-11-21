#include<stdio.h>
int main(){

    int n;
    scanf("%d",&n);
   
    int M1,M2,D;


    for (int i = 0; i < n; i++)
    {
        scanf("%d %d %d",&M1,&M2,&D);

    long long int oneF = M1*D;
    int totalF = M1 + M2;
    int M1M2 = oneF / totalF;
    int fewerDay = D - M1M2;

    printf("%d\n",fewerDay);
    }
    
   
    
    
    

    return 0;
}