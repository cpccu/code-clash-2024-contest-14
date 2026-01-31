// By the name of ALLAH
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define rep(i, n) for(int i = 1; i <= n; i++)
#define loop(i, n) for(int i = 0; i < n; i++)
#define mod 1000000007
#define ll long long int
int dx[] = {-1, 1, 0, 0, -1, -1, 1, 1};// top-bottom-left-right
int dy[] = {0, 0, -1, 1, -1, 1, -1, 1};
const double PI = 3.141592653589793238460;

void solve(){
    // solve your problem
    ll n;
    cin >> n;
    ll cnt = 0;
    while(n > 0){
        ll d = n % 10;
        if(d == 4 || d == 7) cnt++;
        n = n / 10;
    }

    // ll sum = 0;
    map<ll, ll> mp;
    while(cnt > 0){
        int d = cnt % 10;
        mp[d]++;
        cnt = cnt / 10;
    }
    for(auto [key, val] : mp){
        if(!((key == 4) || (key == 7))){
            cout << "NO" << endl;
            return;
        }
    }
    
   

    cout << "YES" << endl;

}

int main(){
    optimize();
    solve();
    return 0;
}