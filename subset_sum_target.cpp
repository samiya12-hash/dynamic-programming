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



#define eb emplace_back
#define mp make_pair
#define pb push_back
#define MAX 1000000000000000000LL
#define MOD 1000000007
#define endl '\n'


int main()
{
    IOS;
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    // dp[i][j] = true means "is it possible to form sum j using the first i elements?"


    ll n;cin>>n;
    vi v(n+1);
    for(ll i = 1;i<=n;i++)cin>>v[i];
    ll target;cin>>target;
    bool dp[n+1][target+1];
    for(ll i = 0;i<=n;i++)
    {
        for(ll j = 0;j<=target;j++)dp[i][j] = 0;
    }
    for(ll i = 0;i<=n;i++)dp[i][0] = 1;
    for(ll i = 1;i<=n;i++)
    {
        for(ll j = 0;j<=target;j++)
        {
            if(j<v[i])dp[i][j] = dp[i-1][j];
            else dp[i][j] = (dp[i-1][j] || dp[i-1][j-v[i]]);
        }
    }
    if((dp[n][target]))cout<<"YES"<<endl;
    else cout<<"No"<<endl;
 // https://www.geeksforgeeks.org/subset-sum-problem-dp-25/
 // https://www.youtube.com/watch?v=s6FhG--P7z0
}
