#include<stdio.h>
#include<string.h>
int main(){

    char n[30];
    scanf("%s",n);

    int len = strlen(n);
    int plan = 1;
    int s = 0;
    
    for (int i = 0; i < len; i++)
    {
       if (n[i] != n[len-1-i])
       {
        plan = 0;
       }
       
    }

    for (int i = len-1; i >= 0; i--)
    {
        if (!s && n[i] == '0')continue;
             s = 1;
            printf("%c",n[i]);
    }
    printf("\n");
    if (plan)
    {
        printf("YES");
    }else
    {
        printf("NO");
    }
    
    
    
    
    
    
    

    return 0;
}