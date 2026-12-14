//tantra mantra !!!!
#include <bits/stdc++.h>
using namespace std;
#define ll long long
using vi = vector<int>;
using vll = vector<long long>;
using vvll = vector<vll>;
using vvii = vector<vector<int>>;
#define f(i, a, n) for (int i = a; i < n; i++)
#define rf(i, a, n) for (int i = a; i >= n; i--)
#define pb push_back
#define um unordered_map
#define us unordered_set
#define pob pop_back
const int MOD = 1e9 + 7;
class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        ll n = grid[0].size();
        auto helper = [&](auto&& r){
            vll p(n+2), cur(n+2);
            ll ans = 0;
            for(auto& row : r){
                f(c,0,n){
                    ll a = min(p[c],min(p[c+1],p[c+2]));
                    cur[c+1] = row[c] * (a+1);
                    ans += row[c] * a;
                }
                swap(p,cur);
            }
            return ans;
        };
        return helper(grid) + helper(grid | views::reverse); 
    }
};