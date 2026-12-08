# Functions (`funcs`)

In this final chapter, you will learn how to group reusable code into **functions** so you don't have to copy and paste the same lines over and over again!


How It Works


1. Creating a Function (void greeting(string sayhi))

Think of a function like a mini-machine inside your program. You build it once, give it a name, and run it whenever you want:
• void: Tells C++ that this function just performs an action (printing text) and does not send a value back.
• greeting: The name of our custom function.
• (string sayhi): A parameter—an input box that accepts a name whenever we call the function.

2. Calling the Function (greeting("Karthik");)

• Inside main(), typing greeting("Karthik"); jumps up to the greeting function, puts "Karthik" inside sayhi, and runs both cout lines.
• Calling greeting("John"); runs the exact same function again, this time with "John"!

▶️ Run the Code

Open funcs.cpp in GitHub Codespaces and click the small Play (▶️) button in the top-right corner of the editor!
Expected Output:
text
Welcome Karthik
Hello Karthik
Welcome John
Hello John
Use code with caution.

Practice Challenge

1. Call greeting("YourName"); a third time inside main() with your own name.
2. Create a new function called sayGoodbye(string name) that prints "Goodbye <name>!" and call it at the end of main().
🎉 Congratulations on finishing all the chapters! Keep building, experimenting, and coding in C++!🚀
And dont forget keep an eye to check out for my new repository on learn_cpp_intermidate which covers chapters like vectors, arrays etc..
