#include <bits/stdc++.h>
using namespace std;

int main() {
    int k, n, w;
    cin >> k >> n >> w;
    int cnt = 0;

    for(int i = 1; i <= w; i++){
        cnt += i * k;
    }

    cout << (n >= cnt ? 0 : cnt - n);
}