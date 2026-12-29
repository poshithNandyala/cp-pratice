#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define fastio ios_base::sync_with_stdio(false);cin.tie(nullptr);

int32_t main(){
    fastio
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int>a(n);
        for(auto &x:a){cin>>x;}
        int m=0,x=0,y=*max_element(a.begin(),a.end()),i=63;
        while (i--) {
            map<int,int>f;
            if( (1LL << i) >y){continue;}
            int c=m|(1LL << i),j=0;
            while(j<n&&++f[a[j]&c]<k){j++;}
            if(j<n){m=c;}
            else{x|=(1LL << i);}
        }
        cout<<x<<endl;
    }
}