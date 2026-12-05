#include <bits/stdc++.h>
using namespace std;
static void solve();
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    if (int t; cin >> t) while (t--) solve();
    return 0;
}

void solve()
{
    int n;
    string s;
    cin >> n >> s;

    if (n & 1)
    {
        cout << "NO\n";
        return;
    }

    for (int i = 0; i + 1 < n; ++i)
    {
        if (s[i] == s[i + 1])
        {
            cout << "YES\n";
            return;
        }
    }
    cout << "NO\n";
}