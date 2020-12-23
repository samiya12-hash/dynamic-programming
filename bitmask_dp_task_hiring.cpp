
#include<bits/stdc++.h>
using namespace std;
#include <ext/pb_ds/assoc_container.hpp>
using namespace __gnu_pbds;

#define IOS ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL)
#define loop(i,n)for(i=0;i<n;i++)
//#define INF 1000000000


using ll = long long int;
typedef pair<ll,ll> pii;
typedef vector<pii> vii;
typedef long double ld;
typedef vector<ll> vi;
typedef tree<int,null_type,less<int>,rb_tree_tag,
        tree_order_statistics_node_update> indexed_set;

bool sortsec(const pair<ll,ll> &a,const pair<ll,ll> &b)
{
    if(a.second==b.second)return a.first>b.first;
    else return (a.second>b.second);
}



#define eb emplace_back
#define mp make_pair
#define pb push_back
#define MAX 1000
#define MAX2 100000
#define MOD 1000000007
#define endl '\n'

ll dp[MAX+5][MAX+5];
ll cost[MAX+5][MAX+5];

ll solve(ll task_number,ll mask,ll total_task)
{
    if(task_number==total_task)return 0;
    if(dp[task_number][mask]!=-1)return dp[task_number][mask];
    ll ans_for_current_task = LONG_MAX;
        for(ll i=0;i<total_task;i++)
        {
            if(mask&(1<<i))/// not hired yet
            ans_for_current_task = min(ans_for_current_task, cost[i][task_number]+solve(task_number+1,(mask^(1<<i)),total_task));
        }
    return dp[task_number][mask] = ans_for_current_task;
}
int main()
{
  //freopen("inputfile.txt","r",stdin);
  ll task;cin>>task;
  memset(dp,-1,sizeof(dp));
  for(ll i=0;i<task;i++)
  {
      for(ll j=0;j<task;j++)cin>>cost[i][j];
  }
  cout<<solve(0,(1<<task)-1,task)<<endl;
  //cout<<dp[0][s.size()-1]<<endl;
  return 0;
}
