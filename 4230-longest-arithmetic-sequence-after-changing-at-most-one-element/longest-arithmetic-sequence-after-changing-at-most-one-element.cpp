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
    int longestArithmetic(vector<int>& nums) {
        ll n = nums.size(), m = n + 1;
        vector<double> d(m,NAN);
        f(j,1,n) d[j] = nums[j] - nums[j-1];
        vi l(m,1), r(m,1);
        f(j,1,m) if(d[j] == d[j-1]) l[j] = l[j-1] + 1;
        rf(j,m-2,0) if(d[j] == d[j+1]) r[j] = r[j+1]+1;
        ll ans = ranges::max(l) + 1;
        f(j,1,m-2){
            double s = d[j] + d[j+1];
            ll lt = 2 * d[j-1] == s ? l[j-1] : 0;
            ll rt = 2 * d[j+2] == s ? r[j+2] : 0;
            ans = max(ans,lt+rt+2);
        }
        return min(ans,n-1) + 1;
    }
};