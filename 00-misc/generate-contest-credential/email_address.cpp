#include <bits/stdc++.h>
using namespace std;

const int dots = 10;

int main(void) {
  ios::sync_with_stdio(false);
  cin.tie(0);
  string primary_email;
  getline(cin >> ws, primary_email);

  vector<string> all_emails;

  for (int mask = 1; mask < (1LL << dots); ++mask) {
    string cur;
    cur.push_back(primary_email.front());
    for (int i = 1; i < (int)primary_email.size(); ++i) {
      if (i - 1 < dots and ((mask >> (i - 1)) & 1)) cur.push_back('.');
      cur.push_back(primary_email[i]);
    }
    all_emails.push_back(cur);
  }
  
  for (auto& i : all_emails) {
    cout << i << '\n';
  }
  return 0;
}