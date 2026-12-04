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
class Solution {
public:
    ll mod = 1e9 + 7;
    int countValidStrings(int n, int k) {
        ll ans = 1;
        f(i,0,k) ans = ((ans * 26) % mod + mod) % mod;
        f(i,0,n-k) ans = ((ans * 25) % mod + mod) % mod;
        return ans;
    }
};