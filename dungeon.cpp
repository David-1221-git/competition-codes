#include <bits/stdc++.h>
using namespace std;

struct Monster {
    long long b, c;
};


bool cmpMejora(const Monster& x, const Monster& y) {
    return x.b < y.b;
}


bool cmpGasto(const Monster& x, const Monster& y) {
    return x.b > y.b;
}

void solve() {
    int n, m;
    cin >> n >> m;
    multiset<long long> swords;
    for (int i = 0; i < n; i++) {
        long long a; cin >> a;
        swords.insert(a);
    }

    vector<Monster> grupoMejora, grupoGasto;
    vector<long long> tempB(m), tempC(m);
    for (int i = 0; i < m; i++) cin >> tempB[i];
    for (int i = 0; i < m; i++) cin >> tempC[i];

    for (int i = 0; i < m; i++) {
        if (tempC[i] > tempB[i]) 
            grupoMejora.push_back({tempB[i], tempC[i]});
        else 
            grupoGasto.push_back({tempB[i], tempC[i]});
    }

    sort(grupoMejora.begin(), grupoMejora.end(), cmpMejora);
    sort(grupoGasto.begin(), grupoGasto.end(), cmpGasto);

    int killed = 0;

    
    for (auto& mst : grupoMejora) {
        auto it = swords.lower_bound(mst.b);
        if (it != swords.end()) {
            long long curS = *it;
            swords.erase(it);
            swords.insert(max(curS, mst.c));
            killed++;
        }
    }

    
    for (auto& mst : grupoGasto) {
        auto it = swords.lower_bound(mst.b);
        if (it != swords.end()) {
            long long curS = *it;
            swords.erase(it);
            if (mst.c > 0) {
                swords.insert(max(curS, mst.c));
            }
            killed++;
        }
    }

    cout << killed << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}