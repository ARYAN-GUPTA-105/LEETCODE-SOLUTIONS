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
    long long countSubarrays(vector<int>& nums) {
        vi v = nums;
        ll ans = 0, n = nums.size(), curr = 0;
        f(i,0,n){
            ll x = nums[i];
            curr++;
            rf(j,i-1,0){
                ll y = nums[j] & x, z = gcd(v[j],x);
                if(y == nums[j] && z == v[j]) break;
                curr -= nums[j] == v[j];
                nums[j] = y;
                v[j] = z;
                curr += nums[j] == v[j];
            }
            ans += curr;
        }
        return ans;
    }
};