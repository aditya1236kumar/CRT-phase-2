#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n, q;
    if (!(cin >> n)) return 0;
    cin >> q;
    vector<int> a(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    vector<int> px(n + 1);
    px[0] = 0;
    for (int i = 1; i <= n; ++i) {
        px[i] = px[i - 1] ^ a[i];
    }

    while (q--) {
        int l, r;
        cin >> l >> r;
        if (l < 1) l = 1;
        if (r > n) r = n;
        if (l > r) {
            cout << 0;
        } else {
            cout << (px[r] ^ px[l - 1]);
        }
        if (q > 0) cout << '\n';
    }

    return 0;
}
