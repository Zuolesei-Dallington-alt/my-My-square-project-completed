# Welcome to My Square
***

## Task
The objective of this project is to create a C program that displays 
a rectangular square pattern in the terminal using specific characters.
The program accepts two command-line arguments 
representing the width and height of the rectangle.
The main challenge is to correctly position the corner characters (o), horizontal borders (-), 
vertical borders (|), 
and interior spaces while handling different dimensions, including special cases such as 1x1, 5x1, and 1x5.

## Description
The problem was solved using C programming concepts, including nested while loops, 
conditional statements, and command-line arguments.
The program uses:
argc and argv to receive the width and height from the command line.
atoi() to convert the arguments from strings into integers.
An outer while loop to control the rows.
An inner while loop to control the columns.
if, else if, and else statements to determine which character to display at each position.
putchar() to print the characters and move to a new line.
The program also checks that the correct number of arguments is provided and that the dimensions are positive.

## Installation
No additional libraries or package installations are required.
Requirements:
GCC (GNU Compiler Collection)
A terminal or command-line environment.
Clone or download the project, navigate to the ex00 directory, and compile the source file:
gcc -Wall -Wextra -Werror my_square.c
This generates an executable named a.out by default.
## Usage
Run the program by providing two arguments:

./a.out width height

Examples:

Rectangle with width 5 and height 3:

./a.out 5 3

Output:

o---o
|   |
o---o

Rectangle with width 4 and height 4:

./a.out 4 4

Output:

o--o
|  |
|  |
o--o

Rectangle with width 1 and height 5:

./a.out 1 5

Output:

o
|
|
|
o
```
./my_project argument1 argument2
```

### The Core Team

<span><i>Made at <a href='https://qwasar.io'>Qwasar SV -- Software Engineering School</a></i></span>
<span><img alt='Qwasar SV -- Software Engineering School's Logo' src='https://storage.googleapis.com/qwasar-public/qwasar-logo_50x50.png' width='20px' /></span>
