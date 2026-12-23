#include<bits/stdc++.h>
using namespace std;
 
#define yes cout<<"YES"<<endl
#define no cout<<"NO"<<endl
#define pb push_back
#define ff first
#define ss second
#define all(x) (x).begin(),(x).end()
#define loop(i,a,b) for(int i=a;i<b;i++)
#define rloop(i,a,b) for(int i=a;i>=b;i--)
#define test int t;cin>>t;while(t--)
#define fast ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
const int MOD=1e9+7;
const int INF=1e18;
const double PI=3.14159265358979323846;
const int LIMIT=3e6;
 
int main(){
    fast
    test{
        int n, s ;
        cin >> n >> s ;
        
        long long minsum = n*(n+1)/2;
        
        if(s<minsum) {
            cout << -1 << endl ; 
            continue ;
        }
        
        long long more  =  s - minsum ;
        
        long long add = more/n;
        long long left = more%n;
        
        vector<long long> ans(n);
        
        loop(i,0,n){
            ans[i] = i+1+add;
        }
        
        rloop(i,n-1,n-left){
            ans[i]++;
        }
        
        loop(i,0,n){
            cout << ans[i] << " ";
        }
        cout << endl;
        
        
        
    }
}