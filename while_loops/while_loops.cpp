#include "header.h"

using namespace std;

int main() {
    int pin = 0;
    
    while(pin != 1234) {
        cout << "Enter your 4-digit PIN: ";
        cin >> pin;
    }
    
    cout << "Access granted!" << endl;
}
