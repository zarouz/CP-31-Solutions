
#include <iostream>
#include <string>
using namespace std;

bool hasZeroes(string &input, int n, int k) {

  int i = 0;
  int j = k - 1;
  string zeroes(k, '0');
  while (j < n) {
    if (zeroes.compare(input.substr(i, j)) == 0) {
      if (k == 0) {
        return true; // bob wins
      } else {
        k--;
        input[j] = '1';
      }
    }
    i += k;
    j += k;
  }
  return false;
}

void solve() {
  int n, k;
  cin >> n >> k;

  string input;
  cin >> input;
  bool nZeroes = hasZeroes(input, n, k);
  if (nZeroes) {
    cout << "Bob" << endl;
  } else {
    cout << "Alice" << endl;
  }
  return;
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