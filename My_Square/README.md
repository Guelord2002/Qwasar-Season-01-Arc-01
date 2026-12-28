# Welcome to My Square
***

## Task

The goal of this project is to create a C program that displays a beautiful square or rectangle in the terminal based on two dimensions: width and height.
The main challenge is to correctly manage the positions of rows and columns to display the appropriate characters. 
The program must identify the four corners, horizontal borders, vertical borders and the inside of the square. 
It must also handle special cases such as a width or height equal to 1.

## Description

1. main(int ac, char **av): Receives the command-line arguments containing the width and height of the square.

2. atoi(av[1]) and atoi(av[2]): Convert the command-line arguments from strings into integers representing the width (x) and height (y).

3. Argument validation: Checks that exactly two dimensions are provided and that both values are positive.

4. Nested while loops: The outer loop manages the rows, while the inner loop manages the columns.

5. onditional statements (if and else if): Determine which character to display according to the current position:

(o) for the four corners.

(-) for the top and bottom borders.

(|) for the left and right borders.

(A) space for the inside of the square.

printf(): Displays each character in the terminal and uses \n to move to the next line.

This approach allows the program to generate different square and rectangle dimensions while correctly handling special cases.

## Installation

Ensure GCC is installed on your system.
No additional libraries are required.
compile the program using: 
gcc my_square.c -o my_square

## Usage

Run the program with two command line arguments representing the width and height

./my_square argument1 argument2
Languade : C
Example:

./my_square 5 3

Expected output:

o---o
|   |
o---o

Another example:

./my_square 4 4

Expected output:

o--o
|  |
|  |
o--o

### The Core Team
Developer : NKABNANG YAKAM GUELORD

<span><i>Made at <a href='https://qwasar.io'>Qwasar SV -- Software Engineering School</a></i></span>
<span><img alt='Qwasar SV -- Software Engineering School's Logo' src='https://storage.googleapis.com/qwasar-public/qwasar-logo_50x50.png' width='20px' /></span>
