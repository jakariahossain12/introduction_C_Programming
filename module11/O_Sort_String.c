#include<stdio.h>
int main(){

    int n;
    scanf("%d",&n);
    char str[n+1];
    scanf("%s",str);
    int frcArray[26] = {0};


    for (int i = 0; i < n; i++)
    {
       int index = str[i] - 'a';
       frcArray[index]++;
    }

    for (int i = 0; i < 26; i++)
    {
        for (int j = 0; j < frcArray[i]; j++)
        {
            printf("%c",i+'a');
        }
        
    }
    


    return 0;
}