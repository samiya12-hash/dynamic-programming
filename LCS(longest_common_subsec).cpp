
#include <bits/stdc++.h>
using namespace std;
// #include <ext/pb_ds/assoc_container.hpp>
// using namespace __gnu_pbds;

#define IOS                           \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);                    \
    cout.tie(NULL);


using ll = long long int;
typedef pair<ll, ll> pii;
typedef vector<pii> vii;

typedef vector<ll> vi;


ll dp[3005][3005];

//dp[i][j] = maximum length of LCS of length i from string s and length j from string t
ll lcs(string s,string t)
{
    // in dp the string is considered 1 based index
    for(ll i=0;i<=s.size();i++)
    {
        for(ll j = 0;j<=t.size();j++)
        {
            if(i==0 || j==0)
            {
                //if either one is empty
                dp[i][j] = 0;
            }
            else if(s[i-1]==t[j-1])
            {
                dp[i][j] = 1+dp[i-1][j-1];
            }
            else dp[i][j] = max(dp[i-1][j],dp[i][j-1]);
        }
    }
    return dp[s.size()][t.size()];
}


string print_lcs(string s,string t)
{
    string ans ;
    ll i = s.size(),j = t.size();
    while(i>0 && j>0)
    {
        if(s[i-1]==t[j-1])
        {
            ans+=s[i-1];
            i--,j--;
        }
        else if(dp[i-1][j]>dp[i][j-1])i--;
        else j--;
    }
    reverse(ans.begin(),ans.end());
    return ans;
}



int main()
{
   // https://youtu.be/NFEYkO8Xxds?si=qf_lljT4750q9g0l
    IOS;
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
 

    ll t;
    t = 1;
   //cin>>t;
    while (t--)
    {
        string s,t;cin>>s>>t;
        ll l = lcs(s,t);
        string ans = print_lcs(s,t);
        cout<<ans<<endl;
    }
}
