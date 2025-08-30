#include<bits/stdc++.h>
using namespace std;
int solve(int ar[],int n){
int ans=0;
int l=0,r=n-1;
while (l <= r) {
        int mid = (l + r) / 2;
        if(mid<r && ar[mid+1]<ar[mid]){
            ans=mid+1;
            break;
        }
        else if(mid>l && ar[mid]<ar[mid-1]){
            ans=mid;
            break;
        }
        if(ar[r]>ar[mid])r=mid-1;
        else l=mid+1;
}
return ans;
}
int main(){
 int n;
    cin >> n;
    int ar[n];
    for (int i = 0; i < n; i++) cin >> ar[i];
    int ans=solve(ar,n);
    cout<<ans;
return 0;
}
