#include <stdio.h>
#include <string.h>
int main() {
    char s[101],t[101];
    scanf("%s", s);
    scanf("%s", t);
    int l=strlen(s);
    if (l!=strlen(t)) {
        printf("NO");
        return 0;
    }
    for (int i=0;i<l;i++) {
        if (s[i]!=t[l-1-i]){
            printf("NO");
            return 0;
        }
    }
    printf("YES");
    return 0;
}
