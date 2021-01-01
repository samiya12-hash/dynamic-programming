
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

vi A(MAX+5);
vi B(MAX+5);
vi C(MAX+5);
ll dp[MAX][4];// [day][4]
ll func(ll day,ll flag,ll n)
{
    if(day==n) return 0;
    if(dp[day][flag]!=-1)return dp[day][flag];
    ll maxi = 0;
    if(flag==0)
    {
        /// taking the 1st day
        maxi = max(maxi,B[day]+func(day+1,1,n));
        maxi = max(maxi,C[day]+func(day+1,2,n));
    }
    else if(flag==1)
    {
        /// taking 2nd day
        maxi = max(maxi,A[day] + func(day+1,0,n));
        maxi = max(maxi,C[day] + func(day+1,2,n));
    }
    else if(flag==2)
    {
        ///taking 3rd day
        maxi = max(maxi,A[day] + func(day+1,0,n));
        maxi = max(maxi,B[day] + func(day+1,1,n));
    }
    else
    {
        /// none
        maxi = max(maxi,A[day]+func(day+1,0,n));
        maxi = max(maxi,B[day]+func(day+1,1,n));
        maxi = max(maxi,C[day]+func(day+1,2,n));
    }
    return dp[day][flag] = maxi;
}
int main()
{
   //freopen("inputfile.txt","r",stdin);
   ll n;cin>>n;
   memset(dp,-1,sizeof(dp));
   for(ll i=0;i<n;i++)
   {
       cin>>A[i]>>B[i]>>C[i];
   }
   cout<<func(0,3,n)<<endl;
   return 0;
}
