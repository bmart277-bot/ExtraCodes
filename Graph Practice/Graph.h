#ifndef Graph_h
#define Graph_h
#include "Node.h"
#include <iostream>
using namespace std;


class Graph{
    public:
    Graph();
    void DepthFirstSearch(Node*);
    //void BreadthFirstSearch(Node*);
    void addNode(char);
    void addEdge(char, char);
    bool contains(char);
    Node* findNode(char);
    void printGraph();
    int getSize();

    private:
    vector<Node*> allNodes = {};
};
#endif