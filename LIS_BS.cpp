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
  //https://www.youtube.com/watch?v=on2hvxBXJH4&t=711s
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    ll n;cin>>n;
    vi v(n);
    for(auto &x:v)cin>>x;
    vi lis;
    ll len;
    for(ll i = 0;i<n;i++)
    {
        auto it = lower_bound(lis.begin(),lis.end(),v[i]);
        ll dis = it-lis.begin();
        if(dis==lis.size())
        {
            lis.pb(v[i]);
            len = lis.size();
        }
        else lis[dis] = v[i];
    }
    cout<<len<<endl;
}
