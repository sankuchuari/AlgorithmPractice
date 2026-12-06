#include <bits/stdc++.h>
using namespace std;
static int dp[21][21][21]{};
static long long w(const long long a,const long long b,const long long c) {return a<=0||b<=0||c<=0?1ll:a>20||b>20||c>20?w(20,20,20):dp[a][b][c]!=0?dp[a][b][c]:dp[a][b][c]=a<b&&b<c?w(a,b,c-1)+w(a,b-1,c-1)-w(a,b-1,c):w(a-1,b,c)+w(a-1,b-1,c)+w(a-1,b,c-1)-w(a-1,b-1,c-1);}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long a,b,c;while(cin>>a>>b>>c&&!(a==-1&&b==-1&&c==-1))printf("w(%lld, %lld, %lld) = %lld\n",a,b,c,w(a,b,c));
    return 0;
}