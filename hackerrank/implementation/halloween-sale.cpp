#include <bits/stdc++.h>

using namespace std;

int howManyGames(int p, int d, int m, int s) {
    int boughtGames = 0;
    while (s > 0) {
        int price = max(p - d * boughtGames, m);
        s -= price;
        if (s >= 0)
            boughtGames++;
    }  
    return boughtGames;
}

int main() {
    int p;
    int d;
    int m;
    int s;
    cin >> p >> d >> m >> s;
    int answer = howManyGames(p, d, m, s);
    cout << answer << endl;
    return 0;
}
