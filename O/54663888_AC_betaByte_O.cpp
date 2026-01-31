#include <bits/stdc++.h>
using namespace std;

int main() {
    int n; cin >> n;
    string vt[n];

    for(int i = 0; i < n; i++) cin >> vt[i];
    int cnt = 1;

    for(int i = 0; i + 1 < n; i++){
        if(vt[i] != vt[i+1]) cnt++;
    }
    
    cout << cnt;
}