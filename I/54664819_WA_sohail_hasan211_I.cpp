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
    map<ll, ll> mp;
    while(n > 0){
        ll d = n % 10;
        mp[d]++;
        n = n / 10;
        cnt++;
    }

    ll sum = 0;
    for(auto [key, val] : mp){
        if(!((key == 4) || (key == 7))){
            cout << "NO" << endl;
            return;
        }
    }
    
    map<ll, ll> dp;
    while(cnt > 0){
        ll d = cnt % 10;
        dp[d]++;
        cnt = cnt / 10;
    }
    for(auto [key, val] : dp){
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