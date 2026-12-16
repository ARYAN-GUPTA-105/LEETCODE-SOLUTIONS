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
    int longestSubarray(vector<int>& nums) {
        ll n = nums.size();
        vector<int> left(n, 1), right(n, 1);
        f(i, 1, n) if (nums[i - 1] <= nums[i]) left[i] = left[i - 1] + 1;
        rf(i, n - 2, 0) if (nums[i] <= nums[i + 1]) right[i] = right[i + 1] + 1;
        int ans = min(ranges::max(left) + 1, (int)n);
        f(i, 1, n - 1) if (nums[i - 1] <= nums[i + 1]) ans = max(ans, left[i - 1] + 1 + right[i + 1]);
        return ans;
    }
};