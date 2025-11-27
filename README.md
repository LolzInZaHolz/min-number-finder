# Find Minimum Number Using Dynamic Array in C++

This program reads a user-defined number of integers, stores them in a dynamically allocated array, and finds the minimum value among them. It uses safe input handling to ensure only valid integers are accepted.

---

## Overview

The application uses:

- A dynamic array to store integers
- A function `check_input` to validate user input
- A loop to determine the minimum value in the array

---

## Features

### Safe Input
- The program ensures that only valid integers are accepted.
- Invalid inputs are rejected, and the user is prompted again.

### Dynamic Memory Allocation
- Array size is determined by user input.
- Memory is freed at the end using `delete[]`.

### Minimum Value Calculation
- The program iterates through the array to find the smallest number.

---

## Notes

- Uses `cin.clear()` and `cin.ignore()` to handle invalid input.
- The first element is assumed to be the initial minimum.
- The program waits for Enter before exiting.
