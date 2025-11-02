#include "graph.h"

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    Graph G;
    string cmd;

    while (cin >> cmd) {
        if (cmd.empty()) break;
        if (cmd[0] == '#') { string rest; getline(cin, rest); continue; }

        if (cmd == "addNode") {
            int id; cin >> id; G.addNode(id);
            cout << "addNode -> " << id << "\n";

        } else if (cmd == "addEdge") {
            int u, v; double w; cin >> u >> v >> w;
            G.addEdge(u, v, w);
            cout << "addEdge -> " << u << " <-> " << v << " (" << w << ")\n";

        } else if (cmd == "shortestPath") {
            int s, d; cin >> s >> d;
            auto res = G.dijkstraPath(s, d);
            if (res.second == numeric_limits<double>::infinity())
                cout << "shortestPath: no path from " << s << " to " << d << "\n";
            else {
                cout << "shortestPath: cost=" << res.second << " path=";
                for (size_t i = 0; i < res.first.size(); ++i) {
                    if (i) cout << " -> ";
                    cout << res.first[i];
                }
                cout << "\n";
            }

        } else if (cmd == "bfs") {
            int s, d; cin >> s >> d;
            auto path = G.bfsPath(s, d);
            if (path.empty()) cout << "bfs: no path from " << s << " to " << d << "\n";
            else {
                cout << "bfs: path=";
                for (size_t i = 0; i < path.size(); ++i) {
                    if (i) cout << " -> ";
                    cout << path[i];
                }
                cout << "\n";
            }

        } else if (cmd == "printGraph") {
            G.printGraph();

        } else if (cmd == "random") {
            int n, m, maxw; cin >> n >> m >> maxw;
            G.randomGraph(n, m, maxw);
            cout << "random graph generated: n=" << n << " m=" << m << " maxw=" << maxw << "\n";

        } else if (cmd == "exit") {
            cout << "exiting...\n";
            break;

        } else {
            string rest; getline(cin, rest);
            cout << "Unknown command: " << cmd << "\n";
        }
    }
    return 0;
}
