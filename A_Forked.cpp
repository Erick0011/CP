#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef unsigned long long ull;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
typedef vector<int> vi;
typedef vector<ll> vll;

#define linhasDeCaos ios_base::sync_with_stdio(false), cin.tie(NULL);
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
    linhasDeCaos;
    int q;
    cin >> q;
    while (q--)
    {
        int a, b;
        int kx, ky, qx, qy;
        cin >> a >> b >> kx >> ky >> qx >> qy;

        set<pii> posk;
        posk.insert({ky + a, kx - b});
        posk.insert({ky + b, kx - a});
        posk.insert({ky - b, kx - a});
        posk.insert({ky - a, kx - b});
        posk.insert({ky - a, kx + b});
        posk.insert({ky - b, kx + a});
        posk.insert({ky + b, kx + a});
        posk.insert({ky + a, kx + b});

        set<pii> posq;
        posq.insert({qy + a, qx - b});
        posq.insert({qy + b, qx - a});
        posq.insert({qy - b, qx - a});
        posq.insert({qy - a, qx - b});
        posq.insert({qy - a, qx + b});
        posq.insert({qy - b, qx + a});
        posq.insert({qy + b, qx + a});
        posq.insert({qy + a, qx + b});

        int fork = 0;
        for (auto king : posk)
            if (posq.find(king) != posq.end())
                fork++;

        cout << fork << '\n';
    }
}