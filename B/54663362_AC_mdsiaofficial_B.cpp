#include <bits/stdc++.h>
#include <iostream>
#include <iomanip>
#include <cmath>
#include <string>

#define pi 3.14159
#define forn(i, n) for (int i = 0; i < int(n); i++)

#define nl endl
#define ll long long
#define ld long double
#define ull unsigned long long
#define mod 90000007
#define fs(n) fixed<<setprecision(int(n))
#define s(n) setprecision(int(n))
using namespace std;


class Solution {
public:

};


int main() {
  // Solution soln;

  string s;cin>>s;

  bool x = islower(s[0]);
  if(x){
    s[0] = toupper(s[0]);
  }
  cout<<s<<nl;


  return 0;
}