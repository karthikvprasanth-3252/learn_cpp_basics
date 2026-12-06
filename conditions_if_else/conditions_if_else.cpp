#include "header.h"

using namespace std;

int main(){
    string name;
    int age;
    
    cout << "What is your age?: " << endl;
    cin >> age;

    cout << "What is your name?: " << endl;
    cin >> name;

    if (age <= 10){
        cout << "sorry you are under age" << endl;
    } 
    else if (age >= 15 && name == "John"){
        cout << "You're a legend, accepted John!" << endl;
    }
    else{
        cout << "accepted" << endl;
    }

    return 0;

}