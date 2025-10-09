
#include <bits/stdc++.h>
using namespace std;
// #include <ext/pb_ds/assoc_container.hpp>
// using namespace __gnu_pbds;

#define IOS                           \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);                    \
    cout.tie(NULL);
#define loop(i, n) for (i = 0; i < n; i++)
#define INF 1000000000

using ll = long long int;
typedef pair<ll, ll> pii;
typedef vector<pii> vii;

typedef vector<ll> vi;
// typedef tree<int, null_type, less<int>, rb_tree_tag,
//              tree_order_statistics_node_update>
//     indexed_set;

bool sortsec(const pair<int, int> &a, const pair<int, int> &b)
{
    // increasing order
    if (a.second == b.second)
        return a.first < b.first;
    else
        return (a.second < b.second);
}
bool comp(const pair<ll, string> &a, const pair<ll, string> &b)
{
    if (a.first == b.first)
        return a.second > b.second;
    else
        return (a.first < b.first);
}

#define eb emplace_back
#define mp make_pair
#define pb push_back
#define MAX 1000000000000000000LL
#define MOD 1000000007LL
#define endl '\n'
ll dx[4] = {-1, 1, 0, 0};
ll dy[4] = {0, 0, 1, -1};
ll lowbit(ll x)
{
    return x & (-x);
}




//https://atcoder.jp/contests/abc281/tasks/abc281_d
/*
in this solution for each index we are trying out every possiblity to include/exclude i in a group current has K elements(<k)
  */


int main()
{
    IOS;
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
 

    ll t;
    t = 1;
   //cin>>t;
    while (t--)
    {
        ll n,k,d;cin>>n>>k>>d;
        vi a(n);
        for(auto &x:a)cin>>x;
        vector<vector<ll>>dp(k+1,vector<ll>(d,-1));
        dp[0][0] = 0;
        for(ll i = 0;i<n;i++)
        {
            vector<vector<ll>>curr_dp = dp;
            for(ll e = 1;e<=k;e++)
            {
                for(ll g=0;g<d;g++)
                {
                    if(dp[e-1][g]!=-1)
                    {
                        ll new_mod = (g+a[i])%d;
                        curr_dp[e][new_mod] = max(curr_dp[e][new_mod],dp[e-1][g]+a[i]);
                    }
                }
            }
            dp = curr_dp;
        }
        cout<<dp[k][0]<<endl;
    }
}
