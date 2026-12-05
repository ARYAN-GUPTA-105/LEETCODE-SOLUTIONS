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
    string resultingString(string s) {
        ll n = s.length();
        stack<char> st;
        for(char ch : s){
            if(st.empty()){st.push(ch);continue;}
            ll diff = abs(ch - st.top());
            if(diff == 1 || diff == 25) st.pop();
            else st.push(ch);
        }
        string ans;
        while(!st.empty()) ans += st.top(), st.pop();
        reverse(ans.begin(),ans.end());
        return ans;
    }
};