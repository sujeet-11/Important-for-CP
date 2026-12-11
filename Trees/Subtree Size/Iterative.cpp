#include<bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
  int n;
  cin >> n;
  vector<vector<int>> adj(n + 1);
  for (int i = 0; i < n - 1; i++) {
    int u, v;
    cin >> u >> v;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }
  vector<int> parent(n + 1, -1);
  vector<int> sz(n + 1, 1);
  vector<int> order;
  stack<int> st;
  st.push(1);
  parent[1] = 1;
  while (!st.empty()) {
    int u = st.top();
    st.pop();
    order.push_back(u);
    for (int v : adj[u]) {
      if (v == parent[u]) continue;
      parent[v] = u;
      st.push(v);
    }
  }
  for (int i = (int) order.size() - 1; i >= 1; i--) {
    int u = order[i];
    if (u != 1) {
      sz[parent[u]] += sz[u];
    }
  }
  for (int i = 1; i <= n; i++) {
    cout << "Subtree size of " << i << " : " << sz[i] << '\n';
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
