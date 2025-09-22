#include <iostream>
#include <vector>
#include <climits>
using namespace std;

// Find minimum moves to form "00"
int findZeroMin(const vector<int>& zeros, int n) {
    int minMoves = INT_MAX;
    int size = zeros.size();
    for(int i = size - 1; i >= 0; i--) {
        for(int j = i - 1; j >= 0; j--) {
            int first = zeros[j];
            int second = zeros[i];
            if(first < second) {
                int moves = (n - 1 - second) + (second - first - 1);
                minMoves = min(minMoves, moves);
            }
        }
    }
    return minMoves;
}

// Find minimum moves to form "25"
int findTwoFiveMin(const vector<int>& twos, const vector<int>& fives, int n) {
    int minMoves = INT_MAX;
    for(int i = fives.size() - 1; i >= 0; i--) {
        for(int j = twos.size() - 1; j >= 0; j--) {
            int first = twos[j];
            int second = fives[i];
            if(first < second) {
                int moves = (n - 1 - second) + (second - first - 1);
                minMoves = min(minMoves, moves);
            }
        }
    }
    return minMoves;
}

// Find minimum moves to form "50"
int findFiveZeroMin(const vector<int>& fives, const vector<int>& zeros, int n) {
    int minMoves = INT_MAX;
    for(int i = zeros.size() - 1; i >= 0; i--) {
        for(int j = fives.size() - 1; j >= 0; j--) {
            int first = fives[j];
            int second = zeros[i];
            if(first < second) {
                int moves = (n - 1 - second) + (second - first - 1);
                minMoves = min(minMoves, moves);
            }
        }
    }
    return minMoves;
}

// Find minimum moves to form "75"
int findSevenFiveMin(const vector<int>& sevens, const vector<int>& fives, int n) {
    int minMoves = INT_MAX;
    for(int i = fives.size() - 1; i >= 0; i--) {
        for(int j = sevens.size() - 1; j >= 0; j--) {
            int first = sevens[j];
            int second = fives[i];
            if(first < second) {
                int moves = (n - 1 - second) + (second - first - 1);
                minMoves = min(minMoves, moves);
            }
        }
    }
    return minMoves;
}

void solve() {
    string n;
    cin >> n;
    int l = n.length();

    if((n[l-2] == '0' && n[l-1] == '0') ||
       (n[l-2] == '2' && n[l-1] == '5') ||
       (n[l-2] == '5' && n[l-1] == '0') ||
       (n[l-2] == '7' && n[l-1] == '5')) {
        cout << 0 << "\n";
        return;
    }

    vector<int> zeros;
    vector<int> twos;
    vector<int> fives;
    vector<int> sevens;

    for(int i = 0; i < l; i++) {
        char c = n[i];
        int elem = c - '0';
        if(elem == 0) zeros.push_back(i);
        if(elem == 2) twos.push_back(i);
        if(elem == 5) fives.push_back(i);
        if(elem == 7) sevens.push_back(i);
    }

    int minMoves = INT_MAX;
    minMoves = min(minMoves, findZeroMin(zeros, l));
    minMoves = min(minMoves, findTwoFiveMin(twos, fives, l));
    minMoves = min(minMoves, findFiveZeroMin(fives, zeros, l));
    minMoves = min(minMoves, findSevenFiveMin(sevens, fives, l));

    cout << minMoves << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
    return 0;
}
