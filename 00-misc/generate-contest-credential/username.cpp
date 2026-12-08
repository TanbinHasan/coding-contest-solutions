#include <bits/stdc++.h>
using namespace std;

const int LIM = 1000;

int main(void) {
  ios::sync_with_stdio(false);
  cin.tie(0);
  string prefix;
  cin >> prefix;

  for (int i = 1; i <= LIM; ++i) {
    cout << prefix << "_" << i << '\n';
  }
  return 0;
}