#include <bits/stdc++.h>
using namespace std;
static void solve();
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    if (int t;cin>>t)while(t--)solve();
    return 0;
}

static vector<bool> GetBool(const int stp_l, const int tt_l)
{
    vector n(tt_l, false);
    int i=0;while (!n[i]) n[i]=true,i=(i+stp_l)%tt_l;
    return n;
}

void solve()
{
    int l,a,b;cin>>l>>a>>b;
    vector<bool> an=GetBool(a,l),bn=GetBool(b,l);
    int cnt=0;
    for(int i=0;i<l;i++) if(an[i]&&bn[i]) cnt++;
    cout<<cnt<<endl;
}