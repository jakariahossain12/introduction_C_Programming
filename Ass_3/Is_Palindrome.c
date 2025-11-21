#include<stdio.h>
#include<string.h>
int is_palindrome(char s[]) {
    int len =strlen(s);
    
    int first = 0;
    int end = len-1;
    int palindrome = 1;
    

    while (end > first)
    {
        if (s[first] != s[end])
        {
            palindrome = 0;
            break;
        }
        
        first++;
        end--;
    }
    

    return palindrome;


}
int main(){

    char s[1001];
    scanf("%s",s);
    if (is_palindrome(s))
    {
        printf("Palindrome");
    }else
    {
        printf("Not Palindrome");
    }
    
    

    return 0;
}