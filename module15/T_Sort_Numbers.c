#include<stdio.h>

void sortNumber (int a, int b, int c){

    int or[3] ={a,b,c};
    int x[3] = {a,b,c};
    

    for (int i = 0; i < 2; i++)
    {
            if (x[i] > x[i+1])
            {
                int temp = x[i];
                x[i] = x[i+1];
                x[i+1] = temp;
            }
    }
    

    for (int i = 0; i < 3; i++)
    {
        printf("%d\n",x[i]);
    }
    
    printf("\n");
    
     for (int i = 0; i < 3; i++)
    {
        printf("%d\n",or[i]);
    }
}

int main(){

    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    sortNumber(a,b,c);


    return 0;
}