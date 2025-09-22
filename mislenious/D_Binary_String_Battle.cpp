#include <iostream>
#include <string>

using namespace std;
void solve() {
  int n, k;
  cin >> n >> k;
  string s;
  cin >> s;

  int total_ones = 0;
  int first_one_id = -1, last_one_id = -1;

  for (int i = 0; i < n; ++i) {
    if (s[i] == '1') {
      total_ones++;
      if (first_one_id == -1) {
        first_one_id = i;
      }
      last_one_id = i;
    }
  }

  if (total_ones == 0) {
    cout << "Alice" << std::endl;
    return;
  }

  // Alice has enough flips to win in one turn.
  bool can_win_in_one_go = (total_ones <= k);

  // Condition B: Alice can control the entire span of '1's.
  int span_length = last_one_id - first_one_id + 1;
  bool can_control_span = (span_length <= 2 * k);

  // Alice wins if either condition is true.
  if (can_win_in_one_go || can_control_span) {
    cout << "Alice" << endl;
  } else {
    cout << "Bob" << endl;
  }
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int t;
  cin >> t;
  while (t-- > 0) {
    solve();
  }
  return 0;
}