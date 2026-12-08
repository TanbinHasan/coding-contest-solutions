#include <bits/stdc++.h>
using namespace std;

const int LIM = 1000;
const int gap = 12000;

int main(void) {
  ios::sync_with_stdio(false);
  cin.tie(0);
  string s;
  cin >> s;

  sort(s.begin(), s.end());

  vector<string> passwords;

  int counter = 0;

  do {
    if ((int)passwords.size() == LIM) break;
    if (counter++ % gap == 0) passwords.push_back(s);
  } while (next_permutation(s.begin(), s.end()));

  for (auto& i : passwords) {
    cout << i << '\n';
  }

  return 0;
}