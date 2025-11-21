#include<stdio.h>
#include<string.h>
int main(){
 
    int n;
    scanf("%d",&n);
    char str[n+1];
    scanf("%s",str);
    int len = strlen(str);
 
    for (int i = 0; i < len; i++)
    {
        int low = i;
        for (int j = i; j < len; j++)
        {
            if (str[low] > str[j])
            {
                low = j;
            }
        }
 
        char temp = str[i];
        str[i] = str[low];
        str[low] = temp;
        
    }
        printf("%s",str);
    
    
    
 
    return 0;
}
