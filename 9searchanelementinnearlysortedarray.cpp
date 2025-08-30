#include<bits/stdc++.h>
using namespace std;
int ns(int ar[],int n,int x){
int ans=-1;
int l=0,r=n;
while (l <= r) {
        int mid = (l + r) / 2;
        if(ar[mid]==x){
            ans=mid;
            break;
        }
      else if(l<=mid-1 && ar[mid-1]==x){
            ans=mid-1;
            break;
        }
        else if(r>=mid+1 && ar[mid+1]==x){
            ans=mid+1;
            break;
        }
        if(ar[mid]>x)r=mid-2;
        else l=mid+2;
}
return ans;
}
int main(){
 int n;
    cin >> n;
    int ar[n];
    for (int i = 0; i < n; i++) cin >> ar[i];
    int x;cin>>x;
    int ans=ns(ar,n,x);
    cout<<ans<<endl;
return 0;
}

