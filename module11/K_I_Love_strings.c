#include<stdio.h>
#include<string.h>
int main(){

    int n;
    scanf("%d",&n);
    char a[51];
    char b[51];

    for (int i = 0; i < n; i++)
    {
        scanf("%s",a);
        scanf("%s",b);
        int lenA = strlen(a);
        int lenB = strlen(b);
        int minlen;
        
        if (lenA<lenB )
        {
            minlen = lenA;
        }else{
            minlen = lenB;
        }
        

        for (int j = 0; j < minlen; j++)
        {
          printf("%c%c",a[j],b[j]);
        }
        if (lenA>lenB)
        {
            printf("%s",a+minlen);
        }else if (lenB>lenA)
        {
            printf("%s",b+minlen);
        }
        
        
        
        printf("\n");
        
        
        
    }
    

    return 0;
}