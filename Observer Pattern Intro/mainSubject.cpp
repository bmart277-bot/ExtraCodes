#include <iostream>
#include "IObserver.h"
#include "ISubject.h"
#include "CSubject.h"
#include "CObserver.h"
using namespace std;   

int main(){
string userInput = "";
ISubject* subject = new CSubject();
IObserver* observer1 = new CObserver();
IObserver* observer2 = new CObserver();

subject->addUser(observer1);
subject->addUser(observer2);

while(subject->getTime() > 0){
    cout << "Do you want to lessen the time? (y/n): " << endl;
    cin >> userInput;
    if(userInput == "y"){
        subject->decrementTime();
    }
    else if(userInput == "n"){
        cout << "Time remains the same." << endl;
    }
    else{
        cout << "Invalid input. Please enter 'y' or 'n'." << endl;
    }
}

cout << "Time is up!" << endl;


    return 0;
}