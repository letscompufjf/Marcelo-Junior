#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector <int> carta(n);
    for(int& x : carta)
        cin >> x;
    int esq = 0, dir = n - 1;
    int sereja = 0;
    int dima = 0;
    bool sereja_move = true;
    while(esq <= dir)
    {
        int escolhida;
        if(carta[esq] > carta[dir])
        {
            escolhida = carta[esq];
            esq++;
        }
        else
        {
            escolhida = carta[dir];
            dir--;
        }
        if(sereja_move)
        {
            sereja += escolhida;
            sereja_move = false;
        }
        else
        {
            dima += escolhida;
            sereja_move = true;
        }
    }
    cout << sereja << " " << dima << '\n';

    return 0;
}