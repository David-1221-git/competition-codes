#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string s = "";
    int n = 0;
    cin >> n;
    while (n--)
    {
        s = "";
        cin >> s;
        cout << ((s.size() > 10) ? (s[0] + to_string(s.size() - 2) + s[s.size() - 1]) : (s)) << endl;
    }
    return 0;
}
