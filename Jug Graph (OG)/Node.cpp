#include "Node.h"
#include <iostream>
using namespace std;

void Node::setIncoming(Node* bucket, int weight, int which){
    if(which == 1){
        this->incoming1 = bucket;
        this->incomeWeight1 = weight;
    }
    else if(which == 2){
        this->incoming2 = bucket;
        this->incomeWeight2 = weight;
    }
}

void Node::setOutgoing(Node* bucket, int weight, int which){
    if(which == 1){
        this->outgoing1 = bucket;
        this->outgoWeight1 = weight;
    }
    else if(which == 2){
        this->outgoing2 = bucket;
        this->outgoWeight2 = weight;
    }
}

void Node::setGallons(int gallons){
    this->gallons = gallons;
}