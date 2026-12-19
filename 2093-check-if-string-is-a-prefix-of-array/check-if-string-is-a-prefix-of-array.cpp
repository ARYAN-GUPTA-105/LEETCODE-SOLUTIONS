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
    bool isPrefixString(string s, vector<string>& words) {
        ll n = s.length(), idx = 0;
        string curr;
        for(string str : words){
            curr += str;
            if(curr == s) return true;
        }
        return false;
    }
};