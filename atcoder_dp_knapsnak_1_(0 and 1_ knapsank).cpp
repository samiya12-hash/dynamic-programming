

#include<bits/stdc++.h>
using namespace std;
#include <ext/pb_ds/assoc_container.hpp>
using namespace __gnu_pbds;

#define IOS ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL)
#define loop(i,n)for(i=0;i<n;i++)
#define INF 10000000000

using ll = long long int;
typedef pair<ll,ll> pii;
typedef vector<pii> vii;
typedef long double ld;
typedef vector<ll> vi;
typedef tree<int,null_type,less<int>,rb_tree_tag,
        tree_order_statistics_node_update> indexed_set;

bool sortsec(const pair<ll,ll> &a,const pair<ll,ll> &b)
{
    if(a.second<b.second)return a.first>b.first;
    else return (a.second>b.second);
}



#define eb emplace_back
#define mp make_pair
#define pb push_back
#define MAX 100000
#define MAX2 1000000005
#define MOD 1000000007
#define endl '\n'


vi capacity(MAX+5);
vi gift(MAX+5);
ll dp[105][MAX+5];

int main()
{
    //freopen("inputfile.txt","r",stdin);
    ll n,weight;
    cin>>n>>weight;
    for(ll i=1;i<=n;i++)
    {
        cin>>capacity[i]>>gift[i];
    }
    for(ll i=1;i<=n;i++)
    {
        for(ll j=1;j<=weight;j++)
        {
            if(j<capacity[i])dp[i][j] += dp[i-1][j];
            else dp[i][j] += max((gift[i]+dp[i-1][j-capacity[i]]),dp[i-1][j]);
        }
    }
   /**for(ll i=1;i<=n;i++)
    {
        for(ll j=1;j<=weight;j++)cout<<dp[i][j]<<" ";
        cout<<endl;
    }**/
    cout<<dp[n][weight]<<endl;
}
