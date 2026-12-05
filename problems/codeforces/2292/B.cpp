#include <bits/stdc++.h>
using namespace std;
static void solve();
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    if (int t;cin>>t)while(t--) solve();
    return 0;
}

void solve()
{
    int n,k,p,cnt{0};cin>>n>>k>>p;long long total{0},subtotal{0};
    vector<int> a(n);for (auto& x: a) cin>>x;ranges::sort(a);
    for (int i=0;i<n;i++)
    {
        subtotal+=a[i];cnt++;
        if (cnt==k)
        {
            total+=subtotal>p?subtotal:p;
            subtotal=0;cnt=0;
        }
    }
    total+=subtotal;cout<<total<<"\n";
}