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

#define se(x) if (x)
#define senao else
#define escreva cout <<
#define leia cin >>
#define inteiro int
#define inicio {
#define fim }
#define e &&
#define ou ||
#define quebra "\n"

int main()
    inicio
    inteiro dia, mes, ano;

leia dia >> mes >> ano;

se(mes == 1 ou mes == 3 ou mes == 5 ou mes == 7 ou mes == 8 ou mes == 10 ou mes == 12)
        inicio
    escreva "Faltam " << 31 - dia << " dias.";
fim
        senao se(mes == 4 ou mes == 6 ou mes == 9 ou mes == 11)
            inicio
    escreva "Faltam "
    << 30 - dia << " dias.";
fim
        senao
            inicio
            se((ano % 4 == 0 e ano % 100 != 0) ou ano % 400 == 0)
                escreva "Faltam " << 29 - dia << " dias.";
senao escreva "Faltam " << 28 - dia << " dias.";
fim

    return 0;
fim