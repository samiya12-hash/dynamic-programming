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


int main()
{
  //freopen("inputfile.txt","r",stdin);
  string s;
  cin>>s;
  for(ll i=0;i<s.size();i++)dp[i][i] = 1;
  for(ll c=1;c<s.size();c++)
  {
      for(ll j=0;j<s.size()-c;j++)
      {
          ll left = j;
          ll right = j+c;
          if(c==1)
          {
              if(s[left]==s[right])dp[j][j+c] = 2;
              else dp[j][j+c] = 1;
          }
          else if(s[left]==s[right])dp[j][j+c] = 2+(dp[left+1][right-1]);
          else dp[j][j+c] = max(dp[j][j+c-1],dp[j+1][j+c]);
      }
  }
  for(ll i=0;i<s.size();i++)
  {
      for(ll j=0;j<s.size();j++)cout<<dp[i][j]<<" ";
      cout<<endl;
  }
  //cout<<dp[0][s.size()-1]<<endl;
  return 0;
}
