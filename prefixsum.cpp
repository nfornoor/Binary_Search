#include<bits/stdc++.h>
using namespace std;
#define sad_again ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
typedef long long ll;
typedef vector<ll> vi;
#define pY cout<<"YES\n";
#define pN cout<<"NO\n";

int main() {
    sad_again 
    
        ll n, c;
        cin >> n >> c;
        vi s(n), prefix_sum(n + 1, 0);
        for (int i = 0; i < n; i++) {
            cin >> s[i];
            prefix_sum[i + 1] = prefix_sum[i] + s[i];
        }
        
        for(auto it:prefix_sum) cout<<it<<" ";
    return 0;
}

