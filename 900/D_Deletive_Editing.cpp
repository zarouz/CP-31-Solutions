#include <iostream>
#include <string>

using namespace std;

void solve() {
  string s, t;
  cin >> s >> t;

  int s_ptr = s.length() - 1;
  int t_ptr = t.length() - 1;
  int counts[26] = {0};
  bool sol = true;
  while (s_ptr >= 0) {
    if (s[s_ptr] == t[t_ptr] && (t_ptr >= 0)) {
      if (counts[s[s_ptr] - 'A'] > 0) {
        sol = false;
        break;
      }
      t_ptr--;
    } else {

      counts[s[s_ptr] - 'A']++;
    }

    s_ptr--;
  }
  if (t_ptr >= 0) {
    sol = false;
  }

  if (sol) {
    cout << "YES" << "\n";
  } else {
    cout << "NO" << "\n";
  }
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int t;
  cin >> t;
  while (t--) {
    solve();
  }
  return 0;
}