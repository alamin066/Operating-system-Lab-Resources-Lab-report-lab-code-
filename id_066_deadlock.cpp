#include <bits/stdc++.h>
using namespace std;


bool detectCycle(char currentNode, map<char, vector<char>> &graph, vector<char> &path, set<pair<char, char>> &markedEdges) {
    path.push_back(currentNode);

    int count = 0;
    for (char node : path) {
        if (node == currentNode) {
            count++;
        }
    }
    if (count > 1) {
        return true; 
    }


    for (char neighbor : graph[currentNode]) {
        pair<char, char> edge = {currentNode, neighbor};
        if (markedEdges.find(edge) == markedEdges.end()) {
          
            markedEdges.insert(edge);

            
            if (detectCycle(neighbor, graph, path, markedEdges)) {
                return true;
            }
        }
    }

   
    path.pop_back();
    return false;
}

int main() {
    int numNodes, numEdges;

    
    cout << "Number of Nodes: ";
    cin >> numNodes;

    cout << "Number of Edges: ";
    cin >> numEdges;

    map<char, vector<char>> graph;


    cout << "Enter the edges in pairs :" << endl;
    for (int i = 0; i < numEdges; i++) {
        char from, to;
        cin >> from >> to;
        graph[from].push_back(to);
    }

    vector<char> path;
    set<pair<char, char>> markedEdges;

 
    for (auto &node : graph) {
        if (detectCycle(node.first, graph, path, markedEdges)) {
            cout << "Deadlock Detected!" << endl;
            return 0;
        }
    }

    cout << "No Deadlock. The system is safe." << endl;
    return 0;
}
