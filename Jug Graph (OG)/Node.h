#ifndef NODE_H
#define NODE_H
#include <iostream>
using namespace std;

struct Node{
    char bucket;
    int gallons = 0;
    int capacity;
    int outgoingWeight = 0;
    int incomeWeight1 = 0;
    int incomeWeight2 = 0;
    int outgoWeight1 = 0;
    int outgoWeight2 = 0;
   
    Node* incoming1 = nullptr;
    Node* incoming2 = nullptr;
    Node* outgoing1 = nullptr;
    Node* outgoing2 = nullptr;

    Node(char bucket, int capacity) : bucket(bucket), capacity(capacity) {};
    void setIncoming(Node*, int, int);
    void setOutgoing(Node*, int, int);
    void setGallons(int);
};
#endif