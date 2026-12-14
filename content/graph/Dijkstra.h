/**
 * Description: dis[x] = distance from src to x. 1e18 if unreachable.
 * Usage: g[u] = {{v1, wt1}, ...}
 */
#define pii pair<int, int>
vector<int> dijkstra(vector<vector<pii>> &g, int src) {
  vector<int> dis(g.size(), 1e18);
  priority_queue<pii, vector<pii>, greater<pii>> pq;
  pq.push({0, src});
  dis[src] = 0;
  while (!pq.empty()) {
    auto [d, cur] = pq.top();
    pq.pop();
    if (d != dis[cur])  continue;
    for (auto [nx, wt] : g[cur]) {
      if (dis[nx] > dis[cur] + wt) {
        dis[nx] = dis[cur] + wt;
        pq.push({dis[nx], nx});
      }
    }
  }
  return dis;
}

