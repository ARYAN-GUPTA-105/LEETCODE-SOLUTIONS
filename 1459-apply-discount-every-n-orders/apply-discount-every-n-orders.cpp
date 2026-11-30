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
class Cashier {
    ll na, d, c = 0;
    vi p,pr;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        na = n, d = discount, p = products, pr = prices;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        c++;
        ll b = 0;
        f(i,0,product.size()){
            f(j,0,p.size()){
                if(p[j] == product[i]){
                    b += pr[j] * amount[i];
                    break;
                }
            }
        }
        if(c % na == 0) return b * (100 - d) / 100.0;
        return b;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */