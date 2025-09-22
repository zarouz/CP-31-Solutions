#include <algorithm>
#include <iostream>
#include <string>
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  string inp;
  cin >> inp;
  transform(inp.begin(), inp.end(), inp.begin(), ::tolower);
  string output = "";
  for (char c : inp) {
    if (c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u') {
      output += c;
    }
  }
  for (char c : output) {
    cout << '.' << c;
  }
  return 0;
}