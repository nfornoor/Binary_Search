#include <bits/stdc++.h>
using namespace std;
int calchour(vector<int> &v, int hour)
{
    int th = 0;
    for (int i = 0; i < v.size(); i++)
    {
        th += ceil(1.0 * v[i] / hour);
    }
    return th;
}

int minEatingSpeed(vector<int> &v, int h)
{
    int l = 1, r = *max_element(v.begin(), v.end());

    while (l < r)
    {
        int mid = l + (r - l) / 2;
        if (calchour(v, mid) <= h)
            r = mid;
        else
            l = mid + 1;
    }

    return l;
}

signed main()
{
    int n, h;
    cin >> n >> h;
    vector<int> v;
    for (int i = 0; i < n; i++)
        cin >> v[i];
    cout << minEatingSpeed(v, h) << endl;
}