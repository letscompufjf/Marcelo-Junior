#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);   
    cin.tie(nullptr);   
    int n, x;
    cin >> n;
    set<int> v;
    for(int i = 0; i < n; i++)
    {
        cin >> x;
        v.insert(x);
    }

    cout << v.size() << '\n';
    return 0;
}