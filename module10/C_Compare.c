#include <stdio.h>
#include <string.h>

int main() {
    char a[21], b[21];
    scanf("%s %s", a, b);

    int l = 0;
    for (int i = 0; a[i] != '\0' && b[i] != '\0'; i++) {
        if (a[i] < b[i]) {
            printf("a %d\n",i);
            printf("%s", a);
            return 0;
        } else if (a[i] > b[i]) {
            printf("b %d\n",i);
            printf("%s", b);
            return 0;
        }
        l++;
    }

    // If all characters matched so far, shorter string is smaller
    if (a[l] == '\0' && b[l] != '\0') {
        printf("%s", a);
    } else {
        printf("%s", b);
    }

    return 0;
}