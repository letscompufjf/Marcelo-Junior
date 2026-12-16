#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    while(n--)
    {
        string mae;
        cin >> mae;
        int q;
        cin >> q;
        while(q--)
        {
            string sub;
            cin >> sub;
            int i = 0, j = 0;
            while(i < mae.size() && j < sub.size())
            {
                if(sub[j] == mae[i])
                    j++;
                i++;
            }
            if(j == sub.size())
                cout << "Yes" << '\n';
            else
                cout << "No" << '\n';
        }
    }
    return 0;
}