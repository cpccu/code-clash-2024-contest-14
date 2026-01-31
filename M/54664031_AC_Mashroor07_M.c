#include <stdio.h>
int main(){
    int n,h;
    scanf("%d%d",&n,&h);
    int w=0;
    for (int i=0;i<n;i++){
        int hf;
        scanf("%d",&hf);
        if (hf>h){
            w+=2;
        } else{
            w+=1;
        }
    }
    printf("%d", w);
    return 0;
}
