#include <bits/stdc++.h>
using namespace std;
static void solve();
static vector<long long> memo;
static long long count(int n);
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}

void solve()
{
    if (int n;cin>>n)
    {
        memo.assign(n + 1, -1);
        cout<<count(n)<<endl;
    }
}

long long count(const int n)
{
    if (memo[n] != -1) return memo[n];

    long long ans = 1;
    for (int i = 1; i <= n / 2; ++i)
    {
        ans += count(i);
    }
    return memo[n] = ans;
}