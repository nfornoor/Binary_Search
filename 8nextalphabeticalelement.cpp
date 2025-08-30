#include<bits/stdc++.h>
using namespace std;
int solve(string s, char ch, int n){
 char ans;
    int l = 0;
    int r = n - 1;
      while (l <= r) {
        int mid = (l + r) / 2;
         if (s[mid] > ch) {
            ans=s[mid];
           r = mid - 1;
        } else {
            l=mid+1;
        }
    }
    return ans;
}
int main() {
    string s;cin>>s;
    char ch;cin>>ch;

   char ans=solve(s,ch,s.size());
cout<<ans<<endl;
    return 0;
}
//in a b c d e
//c
// output d


