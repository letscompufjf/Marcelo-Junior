#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<long long> v(n);
    for(long long& x : v)
        cin >> x;

    int l = 0, best = 1;
    for(int r = 1; r < n; r++)
    {
        if(v[r] != v[l])
            l = r;
        best = max(best, r - l + 1);
    }
    cout << best << '\n';
    return 0;
}