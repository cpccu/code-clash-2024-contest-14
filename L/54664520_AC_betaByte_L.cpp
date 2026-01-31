#include<bits/stdc++.h>
using namespace std;
 
int main(){
	int n; cin >> n;
    int res = 0, mx = -1;

    for(int i = 0; i < n; i++){
        int a, b;
        cin >> a >> b;

        res -= a; res += b; 
        mx = max(res, mx);
    }
    cout << mx;
}