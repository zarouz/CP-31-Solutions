#include <iostream>
#include <unordered_map>
using namespace std;

void solve() {
  int n;
  cin >> n;
  unordered_map<int, int> map;
  for (int i = 0; i < n; i++) {
    int temp;
    cin >> temp;
    map[temp]++;
  }
  if (map.size() > 2) {
    cout << "No" << endl;
    return;
  } else if (map.size() == 1) {
    cout << "Yes" << endl;
    return;
  } else {
    auto it = map.begin();
    int firstFreq = it->second;
    it++;
    int secondFreq = it->second;
    if (abs(firstFreq - secondFreq) <= 1) {
      cout << "Yes" << endl;
      return;
    }
    cout << "No" << endl;
    return;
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
