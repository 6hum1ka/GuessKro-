# GuessKro-
GuessKro - Number Guessing Game (C)

A simple console-based Number Guessing Game written in C as my first programming project. The program generates a random secret number, and the player tries to guess it with helpful "too high" or "too low" hints until they win.

Features

* Random number generation using C's standard library (rand() and srand())
* Interactive console feedback guiding the player after every guess
* Tracks the total number of attempts taken to guess the correct number

Prerequisites

* A C compiler such as GCC (MinGW on Windows, or GCC/Clang on Linux/macOS)

How to Build & Run

1. Clone the repository:bash
git clone https://github.com/bhum1ka/GuessKro-.git
cd GuessKro-

2. Compile the code:bash
gcc guess.c -o guess

3. Run the game:
	• On Windows (Command Prompt / PowerShell):bash
guess.exe

	• On Linux / macOS / Git Bash:bash
./guess


License

This project is licensed under the MIT License — see the LICENSE file for details.
