#include <bits/stdc++.h>
using namespace std;

// --- Type Definitions ---
using ll = long long;
using ld = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vl = vector<ll>;
using vvi = vector<vi>;
using vvl = vector<vl>;

// --- Constants ---
const ll MOD = 1e9 + 7;
const int INF = 1e9;
const ll LLINF = 1e18;

// --- Macros ---
#define FOR(i, a, b) for (int i = (a); i < (b); ++i)
#define RFOR(i, a, b) for (int i = (a); i >= (b); --i)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define fi first
#define se second
#define pb push_back
#define mp make_pair
#define lb lower_bound
#define ub upper_bound

#define fastIO \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL); \
    cout.tie(NULL);


class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int m = grid.size() ;
        int n = grid[0].size() ;
        int dr[] = {-1, 0, 1, 0} ;
        int dc[] = {0, 1, 0, -1} ;
        int bit[] = {1, 2, 4, 8} ;
        queue<pair<int,int>> q ;
        vector<vector<int>> vis(m , vector<int>(n, 0)) ;
        for (int i = 0 ; i < m ; i++) {
            for (int j = 0 ; j < n ; j++) {
                if ((i == 0 && (grid[i][j] & 1)) || (j == n-1 && (grid[i][j] & 2)) || (i == m-1 && (grid[i][j] & 4)) || (j == 0 && (grid[i][j] & 8))) {
                    q.push({i, j}) ;
                    vis[i][j] = 1 ;
                }
            }
        }
        int steps = 1 ;
        while (!q.empty()) {
            int size = q.size() ;
            while (size--) {
                int r = q.front().first ;
                int c = q.front().second ;
                q.pop() ;
                if (r == target[0] && c == target[1]) return steps ;
                for (int d = 0 ; d < 4 ; d++) {
                    int nr = r + dr[d] ;
                    int nc = c + dc[d] ;
                    if (nr >= 0 && nr < m && nc >= 0 && nc < n && !vis[nr][nc] && (grid[r][c] & bit[d])) {
                        vis[nr][nc] = 1 ;
                        q.push({nr, nc}) ;
                    }
                }
            }
            steps++ ;
        }
        return -1 ;
    }
};