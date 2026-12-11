#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int n;
vector<vector<int>> adj;
vector<int> depth, parent;

void solve() {
  cin >> n;
  adj.assign(n + 1, {});
  depth.assign(n + 1, 0);
  parent.assign(n + 1, -1);
  for (int i = 0; i < n - 1; i++) {
    int u, v;
    cin >> u >> v;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }
  int root = 1;
  stack<int> st;
  st.push(root);
  parent[root] = root;
  while (!st.empty()) {
    int u = st.top();
    st.pop();
    for (int v : adj[u]) {
      if (v == parent[u]) continue;
      parent[v] = u;
      depth[v] = depth[u] + 1;
      st.push(v);
    }
  }
  for (int i = 1; i <= n; i++) {
    cout << "Depth of " << i << " : " << depth[i] << '\n';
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
