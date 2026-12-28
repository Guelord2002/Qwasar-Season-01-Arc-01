# Welcome to My Cat S1a1
***

## Task

The objective of this project is to recreate the basic functionality of the Unix cat command using the C programming language.
The cat command is a standard Unix utility used to read and display the contents of files in the terminal.

The challenge is to develop a program called my_cat that can:

1. Receive one or multiple file names as command-line arguments.
2. Open each file in read-only mode.
3. Read the contents of each file.
4. Display the contents on the standard output (terminal).
5. Process multiple files sequentially.
6. Close each file after reading to release system resources.

Unlike the original Unix cat command, this implementation does not need to support additional options or flags.
The main technical challenge is understanding how file handling works in C, particularly the use of file descriptors, buffers and system calls.

## Description

The program is written in C and uses file handling system calls to read and display file contents.
The implementation uses the following functions:

open(): Opens a file in read-only mode.
read(): Reads file contents into a buffer.
write(): Displays the contents on the terminal.
close(): Closes the file after reading.

The program processes multiple files using a loop and handles files that cannot be opened.

## Installation

To use this program, follow these steps:

Step 1: Clone or download the project repository.
Step 2: Navigate to the project directory containing my_cat.c.
Step 3: Compile the source code using GCC:
gcc my_cat.c -o my_cat

The compilation command generates an executable file named my_cat.
Step 4: Verify that the executable has been created successfully.

## Usage

The program is executed from the command line by providing one or more file names as arguments.
```C
./my_cat argument1 argument2
``` 
Example 1: Reading a single file

./my_cat file1

The program opens file1, reads its contents and displays them in the terminal.
Example 2: Reading multiple files

./my_cat file1 file2

The program reads and displays the contents of file1, followed by the contents of file2.

### The Core Team
Developer: NKABNANG YAKAM GUELORD

<span><i>Made at <a href='https://qwasar.io'>Qwasar SV -- Software Engineering School</a></i></span>
<span><img alt='Qwasar SV -- Software Engineering School's Logo' src='https://storage.googleapis.com/qwasar-public/qwasar-logo_50x50.png' width='20px' /></span>
