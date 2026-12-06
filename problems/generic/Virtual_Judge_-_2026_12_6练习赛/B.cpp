#include <bits/stdc++.h>
using namespace std;
static string solve(int n);
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    if (int n;cin >> n) cout << solve(n) << '\n';
    return 0;
}

string solve(const int n)
{
    string res;
    bool first {true};
    for (int i = 15; i >= 0; --i)
    {
        if ((n >> i) & 1)
        {
            res+=first?"":"+";
            first = false;
            res += (i == 0) ? "2(0)" : (i == 1) ? "2" : "2(" + solve(i) + ")";
        }
    }
    return res;
}