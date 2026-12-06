# Lesson 2: Variables & Header Files 📦

Now that you know how to print text, let's learn how to **store information** using variables and how to organize our code using a **Header file**!

## The Code

### 1. The Header File (`header.h`)
```cpp
#include <iostream>
#include <string>
```

### 2. The Main Source File (`Source.cpp`)
```cpp
#include "header.h"

using namespace std;

int main() {
    string name = "Bob";
    cout << "Your name is " << name << endl;

    int age = 30;
    cout << "Your age is " << age << endl;

    return 0;
}
```

---

## 🔍 Line-by-Line Explanation

### 1. `#include "header.h"`
* **What it means:** Pulls in all the code written inside our own `header.h` file.
* **Why we use `" "` instead of `< >`:** 
  * Angle brackets `<iostream>` tell C++ to look in its **built-in** system libraries.
  * Double quotes `"header.h"` tell C++ to look in **your own project folder**.
* **Why header files are useful:** Keeping all your `#include` statements inside `header.h` keeps your main `.cpp` file clean and organized!

### 2. `using namespace std;`
* **What it means:** Tells C++ to automatically use the `std` (standard) toolbox.
* **Why we use it:** Remember how we had to type `std::cout` and `std::endl` in Lesson 1? Adding this line at the top lets us write `cout`, `endl`, and `string` directly without typing `std::` every single time.

### 3. Variables: `string name = "Bob";` and `int age = 30;`
Think of a **variable** like a labeled storage box in your computer's memory. When you create a box in C++, you have to tell the computer *what kind* of data goes inside:

| Data Type | What It Stores | Example |
| :--- | :--- | :--- |
| **`string`** | A word, sentence, or set of characters (must use `" "` double quotes). | `string name = "Bob";` |
| **`int`** | Whole numbers—no decimals (stands for *Integer*). | `int age = 30;` |
| **`char`** | A single character or letter (uses `' '` single quotes). | `char grade = 'A';` |

### 4. Printing Variables: `cout << "Your name is " << name << endl;`
* You can chain multiple `<<` operators together to combine plain text and variables in one sentence!
* Notice that `"Your name is "` has quotes (so it prints literally), while `name` has **no quotes** (so C++ opens the `name` box and prints `"Bob"`).

---

## ▶️ How to Run This Code


Click the play button on the top-right corner of the github codespaces

**Expected Output:**
```text
Your name is Bob
Your age is 30
```

---

## 🎯 Practice Challenge
Try editing `Source.cpp` to:
1. Change `name` and `age` to your own name and age.
2. Add a **`char`** variable (e.g., `char favoriteLetter = 'C';`) and print it out using `cout`.
