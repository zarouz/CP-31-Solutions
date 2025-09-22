#include <iostream>
using namespace std;

int main() {
  long long n = 13;
  cout << (n & 1) << endl;
  cout << ((n + 1) & 1) << endl;
  return 0;
}