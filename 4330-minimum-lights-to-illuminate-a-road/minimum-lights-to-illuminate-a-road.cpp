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
    int minLights(vector<int>& lights) {
        ll n = lights.size();
        vll s(n+5,0);
        f(i,0,n){
            ll x = lights[i];
            if(!x) continue;
            ll l = max((ll)0,i-x), r = min(n-1,i+x);
            s[l]++, s[r+1]--;
        }   
        ll cnt = 0, ans = 0;
        f(i,0,n){
            cnt += s[i];
            if(!cnt) ans++, cnt++, s[i]++, s[i+3]--;
        }
        return ans;
    }
};