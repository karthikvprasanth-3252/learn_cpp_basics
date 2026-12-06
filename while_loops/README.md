# `while` Loops & User Input

In this chapter, you will learn how to take keyboard input using `cin` and repeat a block of code using a **`while` loop** until a condition is met.

## Code (`while_loop.cpp`)

```cpp
#include "header.h"

using namespace std;

int main() {
    int pin = 0;

    while (pin != 1234) {
        cout << "Enter your 4-digit PIN: ";
        cin >> pin;
    }

    cout << "Access granted!" << endl;

    return 0;
}
```

🔍 How It Works

• int pin = 0; — Creates a variable to store the user's guess. We start it at 0 so it doesn't already match 1234.

• while (pin != 1234) — Keeps repeating the code inside { } as long as pin is not equal to (!=) 1234. Once the user enters 1234, the loop stops.

• cin >> pin; — Reads the number the user types on their keyboard and saves it inside pin.

• cout << "Access granted!" << endl; — Runs only after the loop finishes (meaning the user entered the right PIN).

▶️ Run the Code

If you are using github then click the play button on the top (the one without the bug in it on the top-right)

🎯 Practice Challenge

1. Change the secret PIN from 1234 to another 4-digit number.
2. Add a line inside the loop that prints "Try again!" after each wrong guess.
See you in the next chapter: for_loops! 🚀