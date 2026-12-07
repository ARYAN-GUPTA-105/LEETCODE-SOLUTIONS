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
    int minimumBuckets(string s) {
        ll n = s.length(), ans = 0;
        f(i,0,n){
            if(s[i] != 'H') continue;
            if(i + 1 < n && s[i+1] == '.') ans++, i += 2;
            else if(i > 0 && s[i-1] == '.') ans++;
            else return -1;
        }
        return ans;
    }
};