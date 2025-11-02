#include "graph.h"
#include <limits>
#include <set>
#include <random>

void Graph::addNode(int u) {
    if (adj.find(u) == adj.end()) adj[u] = {};
}

void Graph::addEdge(int u, int v, double w) {
    addNode(u);
    addNode(v);
    adj[u].push_back({v, w});
    adj[v].push_back({u, w}); // undirected
}

vector<int> Graph::bfsPath(int src, int dst) {
    vector<int> path;
    if (adj.find(src) == adj.end() || adj.find(dst) == adj.end()) return path;

    unordered_map<int, int> parent;
    queue<int> q;
    q.push(src);
    parent[src] = -1;

    bool found = false;
    while (!q.empty()) {
        int u = q.front(); q.pop();
        if (u == dst) { found = true; break; }
        for (auto &e : adj[u]) {
            int v = e.to;
            if (parent.find(v) == parent.end()) {
                parent[v] = u;
                q.push(v);
            }
        }
    }

    if (!found) return path;
    for (int cur = dst; cur != -1; cur = parent[cur]) path.push_back(cur);
    reverse(path.begin(), path.end());
    return path;
}

pair<vector<int>, double> Graph::dijkstraPath(int src, int dst) {
    vector<int> path;
    double INF = numeric_limits<double>::infinity();

    unordered_map<int, double> dist;
    unordered_map<int, int> parent;

    for (auto &p : adj) dist[p.first] = INF;
    if (dist.find(src) == dist.end() || dist.find(dst) == dist.end())
        return {path, INF};

    struct Node { double d; int u; };
    struct Cmp { bool operator()(const Node &a, const Node &b) const { return a.d > b.d; } };
    priority_queue<Node, vector<Node>, Cmp> pq;

    dist[src] = 0;
    parent[src] = -1;
    pq.push({0, src});

    while (!pq.empty()) {
        auto top = pq.top(); pq.pop();
        double d = top.d; int u = top.u;
        if (d > dist[u]) continue;
        if (u == dst) break;

        for (auto &e : adj[u]) {
            int v = e.to; double w = e.w;
            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                parent[v] = u;
                pq.push({dist[v], v});
            }
        }
    }

    if (dist[dst] == INF) return {path, INF};
    for (int cur = dst; cur != -1; cur = parent[cur])
        path.push_back(cur);
    reverse(path.begin(), path.end());
    return {path, dist[dst]};
}

void Graph::printGraph() {
    cout << "Graph adjacency list:\n";
    vector<int> keys;
    for (auto &p : adj) keys.push_back(p.first);
    sort(keys.begin(), keys.end());
    for (int u : keys) {
        cout << u << ": ";
        bool first = true;
        for (auto &e : adj[u]) {
            if (!first) cout << ", ";
            cout << "(" << e.to << "," << e.w << ")";
            first = false;
        }
        cout << "\n";
    }
}

void Graph::randomGraph(int n, int m, int maxw) {
    adj.clear();
    for (int i = 1; i <= n; ++i) addNode(i);

    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> distNode(1, n);
    uniform_int_distribution<> distW(1, maxw);

    int edges = 0;
    set<pair<int, int>> used;
    while (edges < m) {
        int u = distNode(gen), v = distNode(gen);
        if (u == v) continue;
        int a = min(u, v), b = max(u, v);
        if (used.count({a, b})) continue;
        used.insert({a, b});
        int w = distW(gen);
        addEdge(u, v, w);
        edges++;
    }
}
