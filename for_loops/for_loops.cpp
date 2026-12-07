#include "header.h"
// do nt run this code without understanding, and do not run this code together
using namespace std;

int main() {
    // count i forwards from 1 to 10
    for (int i = 1; i < 11; i++) {
		cout << i << endl;
	}

    // count i from backwards(100 to 1)
    for (int i = 100; i > 0; i--) {
        cout << i << endl; 
    }

    // count i by 2
    // if you want to change the number of the skip counting you can change it on "i += 2"
    cout << "Multiplication table of 2:" << endl;
    for (int i = 2; i <= 1001; i += 2) {
        cout << i << endl;
    }

    return 0;
}