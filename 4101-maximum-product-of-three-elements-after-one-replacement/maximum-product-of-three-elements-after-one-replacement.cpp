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
    long long maxProduct(vector<int>& nums) {
        ll ans = 1, n = nums.size();
        f(i,0,n) nums[i] = abs(nums[i]);
        sort(nums.rbegin(),nums.rend());
        ans = (ll)nums[0] * (ll)nums[1] * (ll)100000;
        return ans;
    }
};