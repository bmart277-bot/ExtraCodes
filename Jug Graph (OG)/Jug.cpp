#include "Jug.h"
#include <iostream>
#include <exception>
using namespace std;

Jug::Jug(int Ca, int Cab, int N, int cfA, int cfB, int ceA, int ceB, int cpAB, int cpBA){
    for(int i = 0; i < 3; ++i){
        this->JugArray[i][i] = 0;
    }
    this->goal = N;

    JugArray[0][1] = cpAB;
    JugArray[0][2] = ceA;
    JugArray[1][0] = cpBA;
    JugArray[1][2] = ceB;
    JugArray[2][0] = cfA;
    JugArray[2][1] = cfB;

    bucketA = new Node('A', Ca);
    bucketB = new Node('B', Cab);
    waterSupply = new Node('W', 100);
    this->setPointers();
}

void Jug::setPointers(){
    bucketA->setIncoming(waterSupply, JugArray[2][0], 1);
    bucketA->setIncoming(bucketB, JugArray[1][0], 2);
    bucketB->setIncoming(bucketA, JugArray[0][1], 1);
    bucketB->setIncoming(waterSupply, JugArray[2][1], 2);
    waterSupply->setIncoming(bucketA, JugArray[0][2], 1);
    waterSupply->setIncoming(bucketB, JugArray[1][2], 2);

    bucketA->setOutgoing(bucketB, JugArray[0][1], 1);
    bucketA->setOutgoing(waterSupply, JugArray[0][2], 2);
    bucketB->setOutgoing(bucketA, JugArray[1][0], 1);
    bucketB->setOutgoing(waterSupply, JugArray[1][2], 2);
    waterSupply->setOutgoing(bucketA, JugArray[2][0], 1);
    waterSupply->setOutgoing(bucketB, JugArray[2][1], 2);
}

void Jug::startGame(){
    Node* startNode = waterSupply;
    Node* currNode = nullptr;
    bool choiceValid = false;
     cout << "Starting at our water supply, which bucket to fill?" << endl;
    while(choiceValid == false){
    try{
    int bucketChoice;
    cout << "Choose bucket 1 or 2: ";
    cin >> bucketChoice;
    if(bucketChoice == 1){
            choiceValid = true;
            currNode = startNode->incoming1;
            cout << currNode->bucket << endl;
            currNode->setGallons(currNode->capacity);
            currentCost = currentCost + startNode->incomeWeight1;
        }
    else if(bucketChoice == 2){
            choiceValid = true;
            currNode = startNode->incoming2;
            cout << currNode->bucket << endl;
            currNode->setGallons(currNode->capacity);
            currentCost = currentCost + startNode->incomeWeight2;
        }
    else{
        throw invalid_argument("Invalid bucket number.\n");
        }   
    }

    catch(const invalid_argument& e){
        cout << e.what() << endl;
        }
    }

    cout << "\n" << currNode->bucket << " has been filled.  The current cost is " << currentCost << ". The bucket now has " << currNode->gallons << " gallons inside." << endl;
}

void Jug::continueGame(){
    Node* currNode = nullptr;
    int choiceNum = 0;
    this->printMenu();
    bool valid = false;
while(valid == false){
    try{
    cout << "Make a chocie from the menu: ";
    cin >> choiceNum;
    if(choiceNum == 1){
        valid = true;
        currNode = bucketA;
        if(bucketA->gallons == bucketA->capacity){
            cout << "Already full!" << endl;
            return;
        }
        bucketA->setGallons(bucketA->capacity);
        return;
    }
    else if(choiceNum == 2){
        valid = true;
        if(bucketB->gallons == bucketB->capacity){
            cout << "Already full!" << endl;
            return;
        }
        bucketB->setGallons(bucketB->capacity);
    }
    else if(choiceNum == 3){
         valid = true;
        return;
    }
    else if(choiceNum == 4){
         valid = true;
        return;
    }
    else if(choiceNum == 5){
         valid = true;
        return;
    }
    else if(choiceNum == 6){
        valid = true;
        return;
    }
    else if(choiceNum ==7){
        valid = true;
        return;
    }
        else{
            throw invalid_argument("Not a possible choice!");
            }
    }
     catch(const invalid_argument& e){
            cout << e.what() << endl;
            }
    }
}


void Jug::printMenu(){
    cout << "CHOICES FOR BUCKETS: " << endl;
    cout << "1 - fill A" << endl;
    cout << "2 - fill B" << endl;
    cout << "3 - empty A" << endl;
    cout << "4 -  empty B" << endl;
    cout << "5  - pour A into B" << endl;
    cout << "6 - pour B into A" << endl;
    cout << "7 - quit" << endl;
    cout << "Enter a number to make a choice. " << endl;
}