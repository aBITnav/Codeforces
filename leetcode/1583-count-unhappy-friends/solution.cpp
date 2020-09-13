class Solution {
public:
    int unhappyFriends(int n, vector<vector<int>>& preferences, vector<vector<int>>& pairs) {
        vector<vector<int>> mat(n, vector<int>(n));
        for (int i = 0; i < n; ++i)
            for (int j = 0; j < n - 1; ++j)
                mat[i][preferences[i][j]] = n - j;
        vector<bool> unhappy(n);
        for (auto p : pairs)
            for (auto q: pairs) {
                if (p == q)
                    continue;
                int x = p[0], y = p[1], u = q[0], v = q[1];
                if (mat[x][u] > mat[x][y] && mat[u][x] > mat[u][v])
                    unhappy[x] = true;
                if (mat[x][v] > mat[x][y] && mat[v][x] > mat[v][u])
                    unhappy[x] = true;
                if (mat[y][u] > mat[y][x] && mat[u][y] > mat[u][v])
                    unhappy[y] = true;
                if (mat[y][v] > mat[y][x] && mat[v][y] > mat[v][u])
                    unhappy[y] = true;
            }
        int ans = 0;
        for (int i : unhappy)
            ans += i;
        return ans;
    }
};
