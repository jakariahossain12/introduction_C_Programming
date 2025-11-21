#include<stdio.h>
#include<string.h>
int main(){

    
    
        char str[10001];
        scanf("%s",str);
        int len = strlen(str);
        int freCount[26] = {0};
        

        
        
        for (int i = 0; i < len; i++)
        {
            int index = str[i]- 'a';
            freCount[index]++;
        }
        
        
        for (int i = 0; i < 26; i++)
        {
            if (freCount[i]>0)
            {
                printf("%c : %d\n",i+'a', freCount[i]);
            }
        }
    
        

    return 0;
}