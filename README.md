# Basic-Calculator

A basic calculator program developed using C++

## Project Overview

The Basic Calculator is a personal project I developed in C++ to improve my programming skills and my understanding of edge cases, such as division by zero, invalid operation selections, and imaginary roots. This program allows users to perform arithmetic operations such as addition, subtraction, multiplication, and division. It also allows users to solve quadratic equations.

This program was implemented using while loops, conditional if statements, user input validation, and mathematical operations. I used the `iostream` library to handle user input and display results. I also used the `sqrt()` function from the `cmath` library to calculate the roots of quadratic equations.


## Program Features

This calculator has five main features:
- Addition
- Subtraction
- Multiplication
- Division
- Quadratic Formula

The calculator handles division by zero and allows users to enter another number before performing the calculation. Users can also perform multiple calculations without restarting the program.

## Challenges and Solutions

One challenge is handling division by zero. This is handled using a while loop to check if the denominator is 0 and allow the user to input another number before performing division or the quadratic formula.

Another challenge is handling imaginary roots by calculating the discriminant to see whether it is negative or nonnegative. If the discriminant is negative, the program displays "Imaginary Roots." Otherwise, the program calculates and displays the real roots.

Another challenge is handling invalid operation selections. I implemented a while loop that continuously prompts the user to enter another operation until a valid selection between 1 and 5 is entered.

## Program Demonstration

### Division by Zero

This screenshot demonstrates how the calculator handles division by zero by continuously prompting the user to enter another number until a nonzero denominator is entered.

<img width="423" height="272" alt="BC Division" src="https://github.com/user-attachments/assets/f262d116-986c-475d-8087-ddd367238aed" />

### Quadratic Formula

This screenshot demonstrates how the calculator uses three user-provided coefficients to calculate and display the roots of a quadratic equation.

<img width="407" height="227" alt="BC QF" src="https://github.com/user-attachments/assets/fb9885f5-3d74-406f-9111-1a140f6ae036" />






