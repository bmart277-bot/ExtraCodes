#include "Graph.h"
#include <iostream>
#include <stack>
using namespace std;

Graph::Graph(){
    cout << "Empty graph generated." << endl;
}

void Graph::addNode(char alphabet){
    if(contains(alphabet) == true){
        return;
    }
    Node* newNode = new Node(alphabet);
    allNodes.push_back(newNode);
}

void Graph::addEdge(char termLetter, char startLetter){
    if(this->contains(termLetter) == false || this->contains(startLetter) == false){
        return;
    }
    Node* startVertex = findNode(startLetter);
    Node* termVertex = findNode(termLetter);
    for(int i = 0; i < allNodes.size(); ++i){
        if(allNodes.at(i) == startVertex){
            startVertex->setAdjacent(termVertex);
            termVertex->setAdjacent(startVertex);
            return;
        }
    }
}

bool Graph::contains(char searchLetter){
    for(int i = 0;i < allNodes.size(); ++i){
        if(allNodes.at(i)->getAlphabet() == searchLetter){
            return true;
        }
    }
    return false;
}

Node* Graph::findNode(char searchLetter){
    for(int i = 0;i < allNodes.size(); ++i){
        if(allNodes.at(i)->getAlphabet() == searchLetter){
            return allNodes.at(i);
        }
    }
    return nullptr;
}

void Graph::printGraph(){
    for(int i = 0; i < allNodes.size(); ++i){
        cout << allNodes.at(i)->getAlphabet() << " - ";
        allNodes.at(i)->printAdjacentNodes();
        cout << endl;
    }
}

void Graph::DepthFirstSearch(Node* startVertex, Node* searchVertex){
    stack<Node*> vertexStack;
    stack<Node*> visitedStack;
    vertexStack.push(startVertex);
    int i = 0;

    while(vertexStack.empty() == false){
        Node* currVertex = vertexStack.top();
        vertexStack.pop();
        

        bool containsCurr = false;
        stack<Node*> copiedStack = visitedStack;
        while(copiedStack.empty() == false){
            if(copiedStack.top() == currVertex){
                containsCurr = true;
            }
            copiedStack.pop();
        }

        if(containsCurr == false){
            visitedStack.push(currVertex);

            for(int i = 0; i < currVertex->adjVertexes.size(); ++i){
                Node* currAdj = currVertex->adjVertexes.at(i);
                vertexStack.push(currAdj);
            }
        }
        ++i;
    }

    cout << "Edges total: " << i-1 << "." << endl;
}

int Graph::getSize(){
    return allNodes.size();
}