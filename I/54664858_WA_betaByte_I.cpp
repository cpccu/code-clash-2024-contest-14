#include<bits/stdc++.h>
using namespace std;
 
int main(){
	string s; cin >> s;

    int cnt = 0;
    for(auto x : s){
        if(x == '4' or x == '7') cnt++;
    }
    cout << (cnt == s.size() or cnt == 4 or cnt == 7 ? "YES" : "NO");
}