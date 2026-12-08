#include "header.h"

using namespace std;

void greeting(string sayhi) {
    cout << "Welcome " << sayhi << endl;
    cout << "Hello " << sayhi << endl;
}

int main() {
    greeting("Karthik");
    greeting("John");

    return 0;
}