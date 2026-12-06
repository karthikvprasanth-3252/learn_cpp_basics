
### Let's Look at the coditions_if_else.cpp code 


1. Getting User Input (cin)

• cin >> age; and cin >> name; pause the program and wait for the user to type their age and name, storing them in the age and name variables.

2. Decision Making (if / else if / else)

C++ checks these conditions from top to bottom and runs only the first one that is true:
• if (age <= 10): Checks if age is less than or equal to (<=) 10. If true, it prints "sorry you are under age" and skips the rest.
• else if (age >= 15 && name == "John"): If the first check was false, C++ checks this next.
	• >= means greater than or equal to.
	• == checks if two values are equal (note: = sets a value, while == compares values).
	• && means AND—both conditions (age >= 15 AND name == "John") must be true for this message to print.
• else: Acts as a catch-all backup. If none of the conditions above were true, it simply prints "accepted".

▶️ Run the Code

Open conditions_if_else.cpp in GitHub Codespaces and simply click the small Play (▶️) button in the top-right corner of the editor!
Example Output:
text
What is your age?: 
16
What is your name?: 
John
You're a legend, accepted John!
Use code with caution.

🎯 Practice Challenge

1. Change "John" to your own name and test running the program.
2. Add another else if block for people over age 60 that prints "Welcome, VIP!".

See you in the next chapter while_loops !