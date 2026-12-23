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
    long long appealSum(string s) {
        ll n = s.length(), ans = 0, curr = 0, last[26] = {};
        f(i,0,n){
            ll idx = s[i] - 'a';
            curr += i + 1 - last[idx];
            ans += curr;
            last[idx] = i + 1;
        }
        return ans;
    }
};