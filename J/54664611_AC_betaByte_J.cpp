#include<bits/stdc++.h>
using namespace std;
 
int main(){
	int n; cin >> n;
    string s; cin >> s;

    int anton = count(s.begin(), s.end(), 'A');
    int danik = n - anton;
    
    if(anton  > danik) cout << "Anton";
    else if(anton  < danik) cout << "Danik";
    else cout << "Friendship";
}