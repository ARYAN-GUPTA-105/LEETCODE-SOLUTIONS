//tantar mantar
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
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vll p(n); 
        for(auto& e : edges) p[e[1]] |= 1 << e[0];
        vll fr(1 << n, -1);
        fr[0] = 0;
        f(s,0,1<<n){
            if(fr[s] == -1) continue;
            ll pos = __builtin_popcount(s) + 1;
            f(v,0,n){
                if(((s >> v) & 1) || (s & p[v]) != p[v]) continue;
                ll t = s | (1 << v);
                fr[t] = max(fr[t],fr[s] + pos * score[v]);
            }
        }
        return fr.back();
    }
};