#include "Graph.h"
#include "Node.h"
#include <iostream>
#include <random>
using namespace std;

int main(){
Graph newGraph;
const int vectorSize = rand() % 20 + 1;
int startAscii = 97;

for(int i = 0; i < vectorSize; ++i){
    char newChar = static_cast<char>(startAscii);
    newGraph.addNode(newChar);
    startAscii++;
}

cout << "newGraph has " << newGraph.getSize() << " nodes." << endl;

newGraph.addEdge('a','b');
newGraph.addEdge('a', 'd');
newGraph.addEdge('b','e');
newGraph.addEdge('b','f');
newGraph.addEdge('f','e');
newGraph.addEdge('f','c');

Node* startVertex = newGraph.findNode('a');
Node* searchVertex  = newGraph.findNode('f');

newGraph.DepthFirstSearch(startVertex, searchVertex);

    return 0;
}