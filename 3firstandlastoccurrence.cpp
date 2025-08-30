#include<bits/stdc++.h>
using namespace std;

int firstOccurrence(int ar[], int n, int x) {
    int ans = -1;
    int l = 0;
    int r = n - 1;
    while (l <= r) {
        int mid = (l + r) / 2;
        if (ar[mid] == x) {
            ans = mid;
            r = mid - 1;  // Continue to search in the left half
        } else if (ar[mid] < x) {
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    return ans;
}

int lastOccurrence(int ar[], int n, int x) {
    int ans = -1;
    int l = 0;
    int r = n - 1;
    while (l <= r) {
        int mid = (l + r) / 2;
        if (ar[mid] == x) {
            ans = mid;
            l = mid + 1;  // Continue to search in the right half
        } else if (ar[mid] < x) {
            l = mid + 1;
        } else {
            r = mid - 1;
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

    int first = firstOccurrence(ar, n, x);
    int last = lastOccurrence(ar, n, x);
    
    if (first == -1 || last == -1) {
        cout << 0 << endl;  // x is not found in the array
    } else {
        cout << first+1<<" "<<last+1<< endl;  // Count of x in the array
    }

    return 0;
}
