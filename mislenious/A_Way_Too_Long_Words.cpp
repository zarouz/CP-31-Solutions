#include <iostream>
#include <string>
using namespace std;

string getAbriviation(const string &inp) {
  int len = inp.length();
  if (len <= 10) {
    return inp;
  }
  string result = "";
  result += inp[0];
  string intermediate = to_string(len - 2);
  result += intermediate;
  result += inp[len - 1];
  return result;
}

void solve() {
  string inp, output;
  cin >> inp;
  output = getAbriviation(inp);
  cout << output << endl;
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);
  int t;
  cin >> t;

  while (t-- > 0) {
    solve();
  }
  return 0;
}