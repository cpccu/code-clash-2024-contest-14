#include<bits/stdc++.h>
using namespace std;

int main(){
    string n;
    cin >> n;
    int cnt = 0;

    for(char c : n){
        if (c == '4' or c == '7') cnt++;
    }
    cout << (cnt == 4 or cnt == 7 ? "YES" : "NO");
}