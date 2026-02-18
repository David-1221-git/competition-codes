#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string s = "";
    int n = 0;
    int count = 0;
    cin >> n;
    while (n--)
    {
        cin >> s;
        (s[1] == '+' ? count++  : count--);
    }
    cout << count;
    return 0;
}
