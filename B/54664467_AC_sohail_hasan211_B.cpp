// By the name of ALLAH
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define rep(i, n) for(int i = 1; i <= n; i++)
#define loop(i, n) for(int i = 0; i < n; i++)
#define mod 1000000007
#define ll long long int
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int dx[] = {-1, 1, 0, 0, -1, -1, 1, 1};// top-bottom-left-right
int dy[] = {0, 0, -1, 1, -1, 1, -1, 1};
const double PI = 3.141592653589793238460;

void solve(){
    // solve your problem
    string s;
    cin >> s;
    string r = "";
    r += toupper(s[0]);
    for(int i = 1; i < s.size(); i++){
        r += s[i];
    }
    cout << r << endl;
    // vector<int> v;
    // for(int i = 0; i < s.size(); i++){
    //     if(i % 2 == 0){ApPLe

    //         v.push_back(s[i] - '0');
    //     } 
            
    // }
    // // for(int i = 0; i < v.size(); i++){
    // //     cout << v[i] << endl;
    // // }
    // sort(v.begin(), v.end());
    // string r = "";
    // for(auto val : v){
    //     r += to_string(val);
    //     r += '+';
    // }
    // r.pop_back();
    // cout << r << endl;
}

int main(){
    optimize();
    // your code here

    long long int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }

    return 0;
}