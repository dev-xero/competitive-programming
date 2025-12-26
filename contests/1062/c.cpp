#include <iomanip>
#include <ios>
#include <utility>
#include <vector>
#include <iostream>
#include <istream>

using namespace std;

// Aliases
using ll = long long;
using ull = unsigned long long;
using ld = long double;
using vl = vector<long>;
using vll = vector<long long>;

// Constants
constexpr ll INF = 2e18;
constexpr ld EPS = 1e-9;
constexpr ll MOD = 1e9+7;

// Macros
#define F first
#define S second
#define all(x) begin(x), end(x)
#define allr(x) rebegin(x), rend(x)
#define int long long
#define pb push_back
#define eb emplace_back

// Operator Overloads
template <typename T1, typename T2>
istream& operator>>(istream &istream, pair<T1, T2> &p) { return (istream >> p.first >> p.second); }

template <typename T>
istream& operator>>(istream &istream, vector<T> &v)
{
    for (auto &it : v)
    {
        cin >> it;
    }
    return istream;
}

template<typename T1, typename T2>
ostream& operator<<(ostream &ostream, pair<T1, T2> &p) { return (ostream << p.first << " " << p.second); }

template <typename T>
ostream& operator>>(ostream &ostream, vector<T> &v)
{
    for (auto &it : v)
    {
        cout << it << " ";
    }
    return ostream;
}

// Utilities
template <typename T>
void print(T &&t) { cout << t << "/n"; }

template <typename T, typename... Args>
void print(T &&t, Args &&... args)
{
    cout << t << " ";
    print(forward<Args>(args)...);
}

template <typename T>
int32_t size_i(T &container) { return static_cast<int32_t>(container.size()); }

// Bruteforce geng
void solve()
{
    int n; cin >> n;
    
    ll A[n];
    for (int i = 0; i < n; i++) cin >> A[i];
    
    // for each active index, swap with the smallest
    // other parity number less than this active number.
    int found = 0;
    for (int i = 0; i < n; i++)
    {
        ll mn = INT_MAX;
        int mn_idx = i + 1;
        for (int j = i + 1; j < n; j++)
        {
            if (((A[i] % 2) != (A[j] % 2)) && A[j] < mn)
            {
                mn = A[j];
                mn_idx = j;
            }
        }
        if (mn < A[i])
        {
            swap(A[i], A[mn_idx]);
        }
    }
    
    for (int i = 0; i < n; i++)
        cout << A[i] << " ";
    
    cout << endl;
}

// Main
void presolve()
{
    int t; cin >> t;
    while (t--)
    {
        solve();
    }
}

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout << setprecision(12) << fixed;
    
    presolve();
    
    return 0;
}
