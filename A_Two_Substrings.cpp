#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef unsigned long long ull;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
typedef vector<int> vi;
typedef vector<ll> vll;

#define INVICTUS ios_base::sync_with_stdio(false), cin.tie(NULL);
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()
#define F first
#define S second
#define pb push_back
#define NO cout << "NO\n"
#define YES cout << "YES\n"

const ll MOD = 1000000007LL;
const ll INF = 4e18;
const int INF_INT = 1e9;
const double EPS = 1e-9;

int main()
{
    INVICTUS;
    string s;
    cin >> s;

    int i = s.find("AB");
    bool ok1 = false;
    if (i != -1 && s.find("BA", i + 2) != -1)
        ok1 = true;

    int j = s.find("BA");
    bool ok2 = false;
    if (j != -1 && s.find("AB", j + 2) != -1)
        ok2 = true;

    cout << (ok1 || ok2 ? "YES" : "NO");

    // cout << ((s.find("AB") != string::npos && s.find("BA") != string::npos) ? "YES" : "NO");
}