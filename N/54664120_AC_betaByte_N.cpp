#include<bits/stdc++.h>
using namespace std;
 
int main(){
	int n;
	cin >> n;
 
	for(int i = n + 1; ; i++){
		bool c[10];
		memset(c, 0, sizeof(c));
		bool flag = true;
        int y = i;

        while(y){
            if(c[y % 10]) flag = false;
            c[y % 10] = true;
            y /= 10;
        }
        if(flag){
            cout << i;
            return 0;
        }
	}
	return 0;
}