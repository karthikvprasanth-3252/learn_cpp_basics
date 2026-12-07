# `for` Loops 🔁

In this chapter, you will learn how to repeat code a specific number of times using a **`for` loop**—perfect for counting forwards, counting backwards, and skip-counting!

> ⚠️ **Note Before Running:** Read through each loop first so you understand how it works. Because all three loops print a lot of numbers back-to-back, try commenting out (`//`) two of them so you can run and test one loop at a time!


How It Works

A for loop has three parts inside its parentheses (start; condition; step):
cpp
for (int i = 1; i < 11; i++)
Use code with caution.
1. Start (int i = 1): Creates a counter variable named i starting at 1.
2. Condition (i < 11): Keeps repeating the loop as long as i is less than 11 (stopping right after 10).
3. Step (i++): Updates i after every round (i++ adds 1 each time).

What Each Loop Does:

• Counting Forwards (1 to 10): Starts at 1, stops before 11, and adds 1 each round (i++).
• Counting Backwards (100 to 1): Starts at 100, keeps going while i > 0, and subtracts 1 each round (i--).
• Skip-Counting by 2: Starts at 2, keeps going while i <= 1001, and adds 2 each round (i += 2). You can change 2 to any number (like i += 5) to skip-count by different amounts!

Run the Code

Open for_loops.cpp in GitHub Codespaces and click the small Play (▶️) button in the top-right corner of the editor!

Practice Challenge

1. Change the first loop so it counts from 1 to 20.
2. Change i += 2 in the third loop to i += 5 (and start at 5) to print multiples of 5!
See you in the next chapter functions(funcs) !