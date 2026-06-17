#include <bits/stdc++.h>
#include<vector>
#include<string>
#include<iostream>
#include<algorithm>
#include<unordered_map>
#include<map>
#include<set>
#include<unordered_set>
#include <bit>


// #ifdef LOCAL_DEBUG
// #include <sys/time.h>
// #include <signal.h>
//
// void timeout_handler(int) {
//     cerr << "TIMEOUT\n";
//     exit(1);
// }
//
// void start_timeout(int seconds = 5) {
//     struct itimerval timer;
//     timer.it_value.tv_sec = seconds;
//     timer.it_value.tv_usec = 0;
//     timer.it_interval.tv_sec = 0;
//     timer.it_interval.tv_usec = 0;
//     setitimer(ITIMER_REAL, &timer, nullptr);
//     signal(SIGALRM, timeout_handler);
// }
// #endif



using namespace std;

// ----------------- MACROS ----------------- //

#define ll      long long
#define ld      long double
#define nl    '\n'
#define str string
using vi  = vector<int>;
using vl  = vector<ll>;
using vvi = vector<vi>;
using vvl = vector<vl>;
using pii = pair<int,int>;
using pll = pair<ll,ll>;
using vpii=vector<pii>;
using umii=unordered_map<int,int>;
using umll=unordered_map<ll,ll>;
using usi=unordered_set<int>;
using usl =unordered_set<ll>;
using umivi =unordered_map<int,vector<int>>;

#define pb        push_back
#define all(v)    (v).begin(),(v).end()
#define rall(v)   (v).rbegin(),(v).rend()
#define sz(x)     int((x).size())
#define F         first
#define S         second

#define f(i,a,b)   for(int i=(a); i<(b); i++)
#define rf(i,a,b)  for(int i=(a); i>=(b); i--)

#define ip(a)   for(auto &i:(a)) cin>>i
#define ip1(a) for(int i=1;i<=n;i++)cin>>a[i]
#define print_v(a) for(auto &i:(a)) cout<<i<<" "; cout<<endl;
#define print_vp(a) for(auto &i:(a)) cout<<i.first<<"-"<<i.second<<"  "; cout<<endl;

#define asc(v) sort(all(v))
#define dsc(v) sort(rall(v))

#define lb(a,x) (int)(lower_bound(all(a),x) - (a).begin())
#define ub(a,x) (int)(upper_bound(all(a),x) - (a).begin())

// ----------------- STL ALGO SHORTCUTS ----------------- //

#define PFXSUM(in,out)        partial_sum((in).begin(), (in).end(), back_inserter(out))
#define INCSCAN(in,out)       inclusive_scan((in).begin(), (in).end(), (out).begin())
#define EXCSCAN(in,out,init)  exclusive_scan((in).begin(), (in).end(), (out).begin(), init)
#define ADJDIF(in,out)        adjacent_difference((in).begin(), (in).end(), back_inserter(out))

#define SET_UN(a,b,out)       set_union(all(a), all(b), back_inserter(out))
#define SET_INT(a,b,out)      set_intersection(all(a), all(b), back_inserter(out))
#define SET_DIFF(a,b,out)     set_difference(all(a), all(b), back_inserter(out))

#define TR(in,out,func)       transform((in).begin(), (in).end(), back_inserter(out), func)
#define TR2(a,b,out,func)     transform((a).begin(), (a).end(), (b).begin(), back_inserter(out), func)
//
// const ll INF = 1e18;
// const ll MOD = 1e9+7;
// const ld PI = acos(-1.0);
//
bool isPrimeTD(long long n) {
    if (n < 2) return false;
    if (n % 2 == 0) return n == 2;
    if (n % 3 == 0) return n == 3;
    for (long long i = 5; i*i <= n; i += 6) {
        if (n % i == 0 || n % (i+2) == 0) return false;
    }
    return true;
}
/* ---------- primality test: O(sqrt(n)) ---------- */
bool isPrime(ll x)
{
    if (x < 2)               return false;
    if (x % 2 == 0)          return x == 2;
    if (x % 3 == 0)          return x == 3;

    /* check only numbers of the form 6k +/- 1 up to sqrt(x) */
    for (ll i = 5, step = 2; i * i <= x; i += step, step = 6 - step)
        if (x % i == 0) return false;
    return true;
}

/* ---------- nextPrime: first prime > n ---------- */
ll nextPrime(ll n)
{
    for (ll cand = n + 1;; ++cand)
        if (isPrime(cand)) return cand;
}

//mex 
ll mex(vector<ll>& a) {
    ll n = a.size();
    vector<bool> present(n + 1, false);
    for (ll x : a) {
        if (0 <= x && x <= n) present[x] = true;
    }
    for (ll i = 0; i <= n; i++) {
        if (!present[i]) return i;
    }
    return n + 1;
}

//NOTE:Binary Search

ll bs(vl &v,ll x){
    ll l=0;
    ll r=v.size()-1LL;

    while(l<=r){
        ll m=l+(r-l)/2LL;
        if(v[m]==x){
            return m;
        }else if(v[m]>x){
            r=m-1;
        }else{
            l=m+1;
        }
    }
    return -1LL;
}


// Custom hash struct to prevent collisions
struct custom_hash {
    static uint64_t splitmix64(uint64_t x) {
        x += 0x9e3779b97f4a7c15;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9;
        x = (x ^ (x >> 27)) * 0x94d049bb133111eb;
        return x ^ (x >> 31);
    }
 
    size_t operator()(uint64_t x) const {
        static const uint64_t FIXED_RANDOM = chrono::high_resolution_clock::now().time_since_epoch().count();
        return splitmix64(x + FIXED_RANDOM);
    }
};


const long long mod = 1e9 + 7; 


// Fast binary exponentiation to safely calculate (base^exp) % mod


long long power(long long base, long long exp) {
    long long res = 1;
    base %= mod;
    while (exp > 0) {
        if (exp % 2 == 1) res = (res * base) % mod;
        base = (base * base) % mod;
        exp /= 2;
    }
    return res;
}


long long get_upper_limit_2(long long n) {
    if (n <= 1) return 1;
    // __builtin_clzll is undefined for 0, but we handled n <= 1
    // (64 - __builtin_clzll(n - 1)) gives the bit length
    return 1LL << (64 - __builtin_clzll(n - 1));
}
 #define umllc unordered_map<ll, int, custom_hash>
 #define MOD 998244353
 #define MAXN 400001
  
 ll mod_pow(ll base, ll exp) {
     ll res = 1;
     base %= MOD;
     while (exp > 0) {
         if (exp % 2 == 1) res = (res * base) % MOD;
         base = (base * base) % MOD;
         exp /= 2;
     }
     return res;
 }
  
 ll modInverse(ll n) {
     return mod_pow(n, MOD - 2);
 }
  
 vl factorial(MAXN+1,1);
 
 ll nCr(ll n, ll r) {
     if (r < 0 || r > n) return 0;
     
     // Formula: n! * inv(r!) * inv((n-r)!)
     ll num = factorial[n];
     ll den = (factorial[r] * factorial[n - r]) % MOD;
     
     return (num * modInverse(den)) % MOD;
 }
  
 ll nPr(ll n, ll r) {
     if (r < 0 || r > n) return 0;
     
     // Formula: n! * inv((n-r)!)
     ll num = factorial[n];
     ll den = factorial[n - r];
     
     return (num * modInverse(den)) % MOD;
}
 


//__builtin_clzll -> count of leading 0s  (ll)
//__builtin_ctzll -> count of trailing 0s (ll)


// ----------------- MAIN & SOLVER ----------------- //


//vector<vector<ll>> se(2*10e5);
// vector<ll> se(2*10e5,0);
// vl primes;


// Precompute the Maximum  && Minimum Prime Factor for every numbers 

// vl mpf(1000005,0);
// vl spf(1000005,0);



using t=tuple<ll,ll,ll>;

bool palindrome(string s) {
    return s == string(s.rbegin(), s.rend());
}


void find_par(ll pr, ll root, vl &par, vector<vl> &mp) {
    par[root] = max(0LL, pr); 
    for(auto &i : mp[root]) {
        if(i == pr || i == root) continue;
        find_par(root, i, par, mp);
    }
    return;
}

void find_rootDist(ll par, ll root, vector<vl> &mp, vl &rootDist) {
    if(par == -1) {
        rootDist[root] = 0;
    } else {
        rootDist[root] = rootDist[par] + 1;
    }
    for(auto &i : mp[root]) {
        if(i == par || i == root) continue;
        find_rootDist(root, i, mp, rootDist);
    }
    return;
}

void find_siz(ll par, ll root , vvl &mp, vl &siz){
    siz[root]=1;
    for(auto &i:mp[root]){
        if(i==par || i== root )continue;
        find_siz(root,i,mp,siz);
        siz[root]+=siz[i];
    }
    return;
}

ll get_kth_ancestor(ll node, ll k, vector<vl> &bin_lift) {
    for(int i = 19; i >= 0; i--) {
        if((k >> i) & 1) {
            node = bin_lift[node][i];
        }
    }
    return node;
}

void build_bin_lift(ll n, vl &par, vector<vl> &bin_lift) {
    for(int i = 0; i < n; i++) {
        bin_lift[i][0] = par[i]; // Base case: 2^0 ancestor is just the parent
    }
    for(int i = 1; i < 20; i++) {
        for(int j = 0; j < n; j++) {
            bin_lift[j][i] = bin_lift[bin_lift[j][i - 1]][i - 1];
        }
    }
}

ll get_lca(ll a, ll b, vector<vl> &bin_lift, vl &rootDist) {
    // Ensure 'a' is the deeper node
    if(rootDist[a] < rootDist[b]) swap(a, b);

    // 1. Balance the depths
    ll dif = rootDist[a] - rootDist[b];
    for(int i = 19; i >= 0; i--) {
        if((dif >> i) & 1) {
            a = bin_lift[a][i];
        }
    }

    // If they were on the same branch, 'a' is now the LCA
    if(a == b) return a;

    // 2. Jump together right below the LCA
    for(int i = 19; i >= 0; i--) {
        if(bin_lift[a][i] != bin_lift[b][i]) {
            a = bin_lift[a][i];
            b = bin_lift[b][i];
        }
    }

    // Return the parent of the node we stopped on
    return bin_lift[a][0];
}



void solve(){
    
}

int main(){
    ios::sync_with_stdio(false);
   cin.tie(nullptr);
    
//   sdf 
//   
// #ifdef LOCAL_DEBUG
//     start_timeout(5); // 5-second kill switch
// #endif
//   
    

   //NOTE: Seive of Erastathos

    // for(ll i=2;i<2*10e5;i++){
    //     //if(!se[i].empty())continue;
    //     if(se[i]==1)continue;
    //     primes.pb(i);
    //     for(ll j=i;j<2*10e5;j+=i){
    //         //se[j].pb(i);
    //         se[j]=1;
    //     }
    // }
    //
    

    //NOTE: Factorial 
  
  factorial[0] = factorial[1] = 1;
  for(ll i=2;i<=MAXN;i++){
    factorial[i] = ( (factorial[i-1] % MOD) * (i%MOD) ) % MOD;
  }   

// Max  n Min pfs
// for (ll i = 2; i < 1000005; i++) {
//     if (mpf[i] == 0) {
//         for (int j = i; j < 1000005; j += i) {
//             mpf[j] = (int)i;
//         }
//     }
// }
//
// for (ll i = 0; i < 1000005; i++) spf[i] = i;
//
// for (ll i = 2; i * i < 1000005; i++) {
//     if (spf[i] == i) { 
//         for (ll j = i * i; j < 1000005; j += i) {
//             if (spf[j] == j) spf[j] = i;
//         }
//     }
// }


    //int t;
    // cin>>t;
    // while(t--) solve();
     solve();
    //cout<<endl;


}
