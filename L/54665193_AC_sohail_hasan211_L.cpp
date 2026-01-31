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
    ll mx = 0;
    ll res = 0;
    for(ll i = 1; i <= n; i++){
        ll a, b;
        cin >> a >> b;
        res = res - a;
        mx = max(mx, res);
        res = res + b;
        mx = max(mx, res);
    }
    cout << mx << endl;
}

int main(){
    optimize();
    solve();
    return 0;
}