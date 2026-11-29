#include "Graph.h"
#include "Node.h"
#include <iostream>
#include <random>
using namespace std;

int main(){
Graph newGraph;
const int vectorSize = rand() % 20 + 1;
int startAscii = 97;

for(int i = 0; i < 6; ++i){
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

newGraph.printGraph();

Node* startVertex = newGraph.findNode('a');
newGraph.DepthFirstSearch(startVertex);
//a d a b f c f e f b b e a 
//start at d because it is second; pushed most recently after b, first to leave before b
    return 0;
}