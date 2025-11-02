#ifndef GRAPH_H
#define GRAPH_H

#include <bits/stdc++.h>
using namespace std;

struct Edge {
    int to;
    double w;
};

class Graph {
public:
    unordered_map<int, vector<Edge>> adj;

    void addNode(int u);
    void addEdge(int u, int v, double w);
    vector<int> bfsPath(int src, int dst);
    pair<vector<int>, double> dijkstraPath(int src, int dst);
    void printGraph();
    void randomGraph(int n, int m, int maxw);
};

#endif
