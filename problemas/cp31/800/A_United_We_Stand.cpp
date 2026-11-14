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

const ll MOD = 1000000007LL;
const ll INF = 4e18;
const int INF_INT = 1e9;
const double EPS = 1e-9;

int main()
{

    int t;
    cin >> t;

    while (t--)
    {
        int a;
        cin >> a;
        vi A(a), B, C;

        for (int i = 0; i < a; i++)
        {
            cin >> A[i];
        }
        sort(all(A));
        B.pb(A[0]);

        for (int i = 1; i < a; i++)
        {
            if (A[i] == B[0])
            {
                B.pb(A[i]);
            }
            else
            {
                C.pb(A[i]);
            }
        }

        if (B.empty() || C.empty())
        {
            cout << -1 << "\n";
        }
        else
        {
            cout << sz(B) << " " << sz(C) << "\n";
            for (auto b : B)
            {
                cout << b << " ";
            }
            cout << "\n";

            for (auto c : C)
            {
                cout << c << " ";
            }
            cout << "\n";
        }

        // cout << < < "\n";
    }
}
