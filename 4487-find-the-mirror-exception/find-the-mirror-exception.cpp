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
    int findMirrorException(vector<int>& nums) {
        ll n = nums.size();
        us<ll> st;
        f(i,0,n) st.insert(nums[i]);
        f(i,0,n){
            ll curr = nums[i], rev = 0;
            while(curr) rev = rev * 10 + curr % 10, curr /= 10;
            if(!st.count(rev)) return nums[i];
        }
        return -1;
    }
};