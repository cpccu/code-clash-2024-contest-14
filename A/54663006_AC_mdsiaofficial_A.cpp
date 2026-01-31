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

  vector<int>numbers;
  string s;cin >> s;
  int n = s.size();
  for (char x : s) {
    if (x == '+') continue;
    else  numbers.push_back(x - '0');
  }
  sort(numbers.begin(), numbers.end());
  int i = 0;
  for (int x : numbers) {
    cout << x;
    if (i < numbers.size()-1) {
      cout << "+";
      i++;
    }
  }


  return 0;
}