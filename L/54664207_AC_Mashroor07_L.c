#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int pass=0;
    int cap=0;
    for (int i=0;i<n;i++){
        int a,b;
        scanf("%d%d",&a,&b);
        pass-=a;
        pass+=b;
        if (pass>cap){
            cap=pass;
        }
    }
    printf("%d",cap);
    return 0;
}
