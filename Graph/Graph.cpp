#include "Graph.h"
#include <iostream>
#include <iomanip>
#include <queue>                    // std::queue for Kahn's method (Q6)
using namespace std;

Graph::Graph(int vertices, bool isDirected)
{
    numVertices = vertices;
    numEdges = 0;
    directed = isDirected;
    adjList.resize(vertices);       // one empty list per vertex
}

// ============================ Q1 ============================
bool Graph::addEdge(int source, int destination)
{
    return false;                   // TODO: check, push_back, count
}

// ============================ Q2 ============================
int Graph::outDegree(int v) const
{
    return 0;                       // TODO: the length of v's list
}

int Graph::inDegree(int v) const
{
    return 0;                       // TODO: count v in ALL the lists
}

// ============================ Q3 ============================
vector<vector<int>> Graph::toMatrix() const
{
    vector<vector<int>> m(numVertices, vector<int>(numVertices, 0));
    // TODO: m[u][v] = 1 for every edge u -> v
    return m;
}

bool Graph::hasEdge(int source, int destination) const
{
    return false;                   // TODO: walk source's list
}

// ============================ Q4 ============================
bool Graph::cycleFromDirected(int v, vector<bool>& visited,
    vector<bool>& onStack) const
{
    return false;                   // TODO: DFS with an onStack mark
}

bool Graph::hasCycle() const
{
    return false;                   // TODO: start a DFS from every
}                                   //       vertex not visited yet

bool Graph::isDAG() const
{
    return false;                   // TODO
}

// ============================ Q5 ============================
bool Graph::cycleFromUndirected(int v, int parent,
    vector<bool>& visited) const
{
    return false;                   // TODO: DFS that skips the parent
}

bool Graph::hasCycleUndirected() const
{
    return false;                   // TODO
}

// ============================ Q6 ============================
bool Graph::topologicalSort(vector<int>& order) const
{
    order.clear();
    return false;                   // TODO: Kahn's method with a queue
}

// ============================ Q7 ============================
bool Graph::removeEdge(int source, int destination)
{
    return false;                   // TODO: list::remove, count
}

// ============================ given ============================
int Graph::vertexCount() const
{
    return numVertices;
}

int Graph::edgeCount() const
{
    return numEdges;
}

bool Graph::isDirected() const
{
    return directed;
}

void Graph::display() const
{
    for (int v = 0; v < numVertices; v++) {
        cout << setw(4) << v << ":";
        for (int w : adjList[v])
            cout << " " << w;
        cout << endl;
    }
}

void Graph::printDegrees() const
{
    cout << "  vertex  out  in  out+in" << endl;
    for (int v = 0; v < numVertices; v++) {
        int out = outDegree(v);
        int in = inDegree(v);
        cout << setw(8) << v << setw(5) << out << setw(4) << in
            << setw(8) << out + in << endl;
    }
}

void Graph::printMatrix() const
{
    vector<vector<int>> m = toMatrix();
    cout << "     ";
    for (int v = 0; v < numVertices; v++)
        cout << setw(3) << v;
    cout << endl;
    for (int u = 0; u < numVertices; u++) {
        cout << setw(4) << u << ":";
        for (int v = 0; v < numVertices; v++) {
            bool inside = u < (int)m.size() && v < (int)m[u].size();
            cout << setw(3) << (inside ? m[u][v] : 0);  // safe size
        }
        cout << endl;
    }
}