#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int n;
vector<vector<int>> adj;
vector<int> height;

void dfs(int u, int p) {
  for (int v : adj[u]) {
    if (v == p) continue;
    dfs(v, u);
    height[u] = max(height[u], height[v] + 1);
  }
}
void solve() {
  cin >> n;
  adj.assign(n + 1, {});
  height.assign(n + 1, 0);
  for (int i = 0; i < n - 1; i++) {
    int u, v;
    cin >> u >> v;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }
  int root = 1;
  dfs(root, -1);
  for (int i = 1; i <= n; i++) {
    cout << "Height of " << i << " : " << height[i] << '\n';
  }
}
int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t = 1;
  // cin >> t;
  while (t--) {
    solve();
  }
  return 0;
}
