#ifndef Node_h
#define Node_h
#include <iostream>
using namespace std;

struct Node{
    public: 
    Node(char alphabet) : letter(alphabet) {};
    char getAlphabet();
    void setAdjacent(Node*);
    void printAdjacentNodes();
    vector<Node*> adjVertexes = {};
    
    private:
    char letter;
};
#endif