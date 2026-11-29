#include "Node.h"
#include <iostream>
using namespace std;

char Node::getAlphabet(){
    return this->letter;
}

void Node::setAdjacent(Node* newAdj){
    this->adjVertexes.push_back(newAdj);
}

void Node::printAdjacentNodes(){
    for(int i = 0; i < adjVertexes.size(); ++i){
        cout << adjVertexes.at(i)->getAlphabet() << ", ";
    }
}



