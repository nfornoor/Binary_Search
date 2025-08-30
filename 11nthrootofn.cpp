#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll fnd(ll mid, ll n)
{
    ll ans = 1;
    while (n > 0)
    {
        if (n % 2 == 1)
        {
            ans *= mid;
            n--;
        }
        else
        {
            mid *= mid;
            n /= 2;
        }
    }
    return ans;
}
ll bs(ll n, ll m)
{
    ll l = 1, r = m;
    while (l <= r)
    {
        ll mid = (l + r) / 2;
        ll ans = fnd(mid, n);
        if (ans == m)
            return mid;
        else if (ans < m)
            l = mid + 1;
        else
            r = mid - 1;
    }
    return -1;
}
signed main()
{
    ll n, m;
    cin >> n >> m;
    cout << bs(n, m) << endl;
}