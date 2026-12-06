//tantra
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
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        ll n = pairs.size();
        vvii ans;
        um<int,vi> mp;
        um<int,int> mpe;
        for(auto& p : pairs) mp[p[1]].pb(p[0]), mpe[p[0]]++;
        int l = pairs[0][1];
        for(auto& [b,s] : mp){
            if(s.size() > mpe[b]){l = b;break;}
        }
        vi s = {l};
        while(!s.empty()){
            auto &start = mp[s.back()];
            if(!start.empty()) s.pb(start.back()), start.pob();
            else{
                int a = s.back(); s.pob();
                if(!s.empty()) ans.pb({a,s.back()});
            }
        }
        return ans;
    }
};