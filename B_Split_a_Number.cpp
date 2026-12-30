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
    int t;
    cin >> t;

    string n;
    cin >> n;

    ll mid = t / 2;

    string r1 = "", r2 = "";

    while (mid < t && n[mid] == '0')
        mid++;
    if (mid < t)
    {
        string n1 = n.substr(0, mid);
        string n2 = n.substr(mid);
        ll a = sz(n1) - 1, b = sz(n2) - 1, c = 0;

        while (a >= 0 || b >= 0 || c)
        {
            int s = c;
            if (a >= 0)
                s += n1[a--] - '0';
            if (b >= 0)
                s += n2[b--] - '0';
            r1.push_back('0' + s % 10);
            c = s / 10;
        }
        reverse(all(r1));
    }

    while (mid >= 1 && n[mid] == '0')
        mid--;
    if (mid >= 1)
    {
        string n1 = n.substr(0, mid);
        string n2 = n.substr(mid);

        ll a = sz(n1) - 1, b = sz(n2) - 1, c = 0;
        while (a >= 0 || b >= 0 || c)
        {
            int s = c;
            if (a >= 0)
                s += n1[a--] - '0';
            if (b >= 0)
                s += n2[b--] - '0';
            r2.push_back('0' + s % 10);
            c = s / 10;
        }
        reverse(all(r2));
    }

    cout << r1 << " " << r2;
}