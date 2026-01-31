#include<bits/stdc++.h>
using namespace std;
 
int main(){
	int n, h;
	cin >> n >> h;

    int cnt = 0;
	vector<int> a(n);
    for(auto x : a){
        cin >> x;
        if(x > h) cnt ++;
    }
    cout << n + cnt;
}