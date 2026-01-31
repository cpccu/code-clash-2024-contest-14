#include <stdio.h>
int dd(int y) {
    int digits[10]={0};
    while (y>0){
        int digit=y%10;
        if (digits[digit]) {
            return 0;
        }
        digits[digit]=1;
        y/=10;
    }
    return 1;
}
int main(){
    int y;
    scanf("%d",&y);
     if (y<1000||y>9000)
        return 0;
else
    for (int nextYear=y+1;nextYear<=9000;nextYear++){
        if (dd(nextYear)){
            printf("%d",nextYear);
            break;
        }
    }
    return 0;
}
