#include <iostream>

void solve() {
  long long n, m, a;
  std::cin >> n >> m >> a;

  long long tiles_for_n = (n + a - 1) / a;

  long long tiles_for_m = (m + a - 1) / a;

  long long total_tiles = tiles_for_n * tiles_for_m;

  std::cout << total_tiles << std::endl;
}

int main() {
  // Your main function is fine, no changes needed here
  std::ios_base::sync_with_stdio(false);
  std::cin.tie(NULL);

  solve();
  return 0;
}