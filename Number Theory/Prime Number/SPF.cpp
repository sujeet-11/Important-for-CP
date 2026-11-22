#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ld = long double;
#define endl '\n'

const int MAXN =  1e5 + 5;
vector<int> spf(MAXN);

void precompute_spf() {
  for (int i = 1; i < MAXN; i++) {
    spf[i] = i;
  }
  for(int i = 2; i * i < MAXN; i++) {
    if (spf[i] == i) {
      for (int j = i * i; j < MAXN; j += i) {
        if (spf[j] == j) {
          spf[j] = i;
        }
      }
    }
  }
}
int count_divisors(int n) {
  int ans = 0;
  while (n > 1) {
    int p = spf[n];
    int cnt = 0;
    while (n % p == 0) {
      cnt++;
      n /= p;
    }
    ans *= (cnt + 1);
  }
  return ans;
}
vector<int> get_factors(ll x) {
  vector<int> factors;
  while (x > 1) {
    factors.push_back(spf[x]);
    x /= spf[x];
  }
  return factors;
}
void solve() {
  int n;
  cin >> n;
  for (int i = 2; i <= n; i++) {
    cout << "SPF[" << i << "] = " << spf[i] << endl;
  }
  cout << "\nPrime factorization of " << n << ": ";
  vector<int> factors = get_factors(n);
  for (int p : factors) {
    cout << p << " ";
  }
  cout << endl;
}
int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  precompute_spf();
  solve();
  return 0;
}
