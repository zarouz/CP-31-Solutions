#include <iostream>

using namespace std;
#define LSOne(S) ((S) & -(S))

int main()
{
    float v, t;
    cin >> v >> t;

    if (t == 0)
    {
        cout << 0 << endl;
        return 0;
    }
    float a = v / t;

    float s = a * t * t * 2.0;
    cout << s << endl;
}