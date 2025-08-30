#include<bits/stdc++.h>
using namespace std;

int main() {
    int x;
    cin >> x;
    int l = 0, r = x;
    int ans = 0;

    while (l <= r) {
        int mid = (l + r) / 2;
        int square = mid * mid;

        if (square == x) {
            ans = mid;
            break;
        } else if (square < x) {
            ans = mid;  // mid might be the answer, so store it
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    
    cout << ans << endl;
    return 0;
}
