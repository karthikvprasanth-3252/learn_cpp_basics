# Lesson 1: Hello, World! 👋

<<<<<<< HEAD
# Lesson 1: Hello, World! 

Welcome to your very first C++ program! Before building complex apps or games, every programmer starts by making the computer say **"Hello World"**.

## The Code (`hello_world.cpp`)
=======
Welcome to your very first C++ program! Before building complex apps or games, every programmer starts by making the computer say **"Hello World"**.

## The Code (`hello_world.cpp`)

#include <iostream>

int main() {
    std::cout << "Hello World" << std::endl;
    return 0;
}
```

---

<<<<<<< HEAD
## Line-by-Line Explanation
=======
## 🔍 Line-by-Line Explanation
>>>>>>> 5322fab (	modified:   hello_world/README.md)

### 1. `#include <iostream>`
* **What it means:** "Include Input/Output Stream."
* **Why we need it:** C++ starts out very minimal. This line imports a built-in toolbox (`iostream`) that gives our program the ability to print text to the screen and read keyboard input.

### 2. `int main() { ... }`
* **What it means:** The main function—the starting door of your program.
* **Why we need it:** Every C++ program must have a `main()` function. When you run your program, the computer looks for `main()` first and runs everything inside its curly braces `{ }` from top to bottom.

### 3. `std::cout << "Hello World" << std::endl;`
Let's break this line into four small pieces:
* **`std::cout`** *(pronounced "see-out")*: Stands for **Standard Character Output**. It represents your computer screen.
* **`<<`**: The insertion operator. Think of the arrows pointing left as pushing your message *into* the screen (`cout`).
* **`"Hello World"`**: A **string** (a piece of text). Anything inside double quotes `" "` is printed exactly as written.
* **`std::endl`**: Stands for **End Line**. It presses "Enter" at the end of your text so the next output starts on a fresh line.
* **`;` (Semicolon)**: Acts like a period `.` at the end of an English sentence. Every C++ statement must end with a semicolon.

### 4. `return 0;`
* **What it means:** "Everything worked, exit the program!"
* **Why we need it:** Sending `0` back to the computer tells the operating system that your program finished cleanly without any errors.

---

<<<<<<< HEAD
## How to Run This Code

Click the play button on the top-right corner of the github codespaces
---

## 🎯 Practice Challenge
Try editing `hello_world.cpp` to:
1. Print your own name instead of `"Hello World"`.
2. Add a second `std::cout` line below the first one that prints `"I am learning C++!"`.
<<<<<<< HEAD

Tip: Instead of typing ' std:: ' every time you can put a line of code after the #include like this(more clean and fast):

## hello_world.cpp

```cpp
#include <iostream>

using namespace std;

int main() {
    cout << "Hello World" << endl;
    return 0;
}
```

---

=======
