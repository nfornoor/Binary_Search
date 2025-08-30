#include<bits/stdc++.h>
using namespace std;
int ceil(int ar[], int n, int x){
 int ans = 0;
    int l = 0;
    int r = n - 1;
      while (l <= r) {
        int mid = (l + r) / 2;
        if (ar[mid] == x) {
            ans = x;
            break;  // Continue to search in the left half
        }
         if (ar[mid] > x) {
            ans=ar[mid];
           r = mid - 1;
        } else {
            l=mid+1;
        }
    }
    return ans;
}
int main() {
    int n;
    cin >> n;
    int ar[n];
    for (int i = 0; i < n; i++) cin >> ar[i];

    int x;
    cin >> x;

   int ans=ceil(ar,n,x);
cout<<ans<<endl;
    return 0;
}


