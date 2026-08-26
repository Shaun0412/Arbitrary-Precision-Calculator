# Arbitrary Precision Calculator

A command-line calculator written in C that performs arithmetic operations on integers of arbitrary length using doubly linked lists. The project implements addition, subtraction, multiplication, and division without relying on built-in integer data types to store the complete number.

## Project Overview

Built an Arbitrary Precision Calculator to perform arithmetic on numbers that exceed the limits of standard C integer data types.

Each digit of an operand is stored as a node in a doubly linked list, allowing the calculator to process numbers with virtually unlimited length subject to available memory.

## Features

- Addition of arbitrarily large integers
- Subtraction of arbitrarily large integers
- Multiplication using partial products
- Integer division using the long-division method
- Division-by-zero handling
- Positive and negative subtraction results
- Dynamic memory allocation for linked-list nodes
- Command-line interface
- User input parsing and operator extraction

## Data Structure

### Doubly Linked List

Each digit is stored in an individual node:

```text
Number: 123456

HEAD
 ↓
[1] ⇄ [2] ⇄ [3] ⇄ [4] ⇄ [5] ⇄ [6]
                                      ↑
                                     TAIL
```

The doubly linked list allows traversal from both directions, which is useful for arithmetic operations.

For example, addition and subtraction process digits from the least significant digit, while multiplication uses reverse traversal of the operands.

## Supported Operations

| Operation | Symbol | Example |
|---|---|---|
| Addition | `+` | `12345678901234567890 + 98765432109876543210` |
| Subtraction | `-` | `98765432109876543210 - 12345678901234567890` |
| Multiplication | `*` | `123456789 * 987654321` |
| Integer Division | `/` | `100000000000 / 25` |

Division produces an integer quotient; decimal/fractional results are not supported.

## Algorithms

### Addition

Performs digit-by-digit addition starting from the least significant digit.

- Adds corresponding digits.
- Propagates carry to the next digit.
- Stores the result in a new doubly linked list.

### Subtraction

Performs digit-by-digit subtraction starting from the least significant digit.

- Subtracts corresponding digits.
- Handles borrow propagation.
- Removes unnecessary leading zeros from the result.
- The driver compares operands before subtraction to determine the sign of the result.

### Multiplication

Implements multiplication using the traditional partial-product approach.

- Multiplies each digit of one operand with every digit of the other operand.
- Generates partial products.
- Shifts partial products using zero placeholders.
- Adds the partial products using the existing addition operation.
- Handles carry propagation.

### Division

Implements integer division using a long-division approach.

- Builds the current remainder digit by digit.
- Compares the current value with the divisor.
- Uses repeated subtraction to determine each quotient digit.
- Carries the remainder forward to the next digit.
- Handles quotient zeroes when required.

For example:

```text
1000 ÷ 20

10 < 20
100 ÷ 20 = 5
0 brought down → quotient becomes 50

Result = 50
```

## Technologies Used

- C Programming
- Doubly Linked Lists
- Dynamic Memory Allocation
- Pointers
- String Processing
- Modular Programming
- Arithmetic Algorithms
- Command-Line Interface

## Project Structure

```text
.
├── main.c
├── addition.c
├── subtraction.c
├── multiplication.c
├── division.c
├── insert_delete.c
├── apc.h
└── README.md
```

> File names may vary depending on the final project organization.

## Compilation

Compile the project using GCC:

```bash
make
```


Run the executable:

```bash
./apc.out
```

## Sample Usage

```text
Enter the input
1000/20
50
Want to continue? Press [yY | nN]: n
```

Another example:

```text
Enter the input
12345678901234567890+98765432109876543210
111111111011111111100
```

## Memory Management

The project dynamically allocates memory for every doubly linked-list node.

A dedicated list deletion function is used to free dynamically allocated nodes and reset the corresponding head and tail pointers after intermediate calculations.

This is particularly important because multiplication and division create temporary linked lists during their calculations.

## Key Challenges & Learnings

- Designed a digit-based representation for integers exceeding native C data type limits.
- Implemented arithmetic operations using doubly linked lists instead of built-in integer arithmetic.
- Developed carry and borrow propagation logic for arbitrary-length numbers.
- Implemented multiplication using partial products and reused the addition operation to combine intermediate results.
- Implemented long division using repeated subtraction and remainder management.
- Managed multiple temporary linked lists during complex arithmetic operations.
- Strengthened understanding of pointers, dynamic memory allocation, doubly linked-list manipulation, and modular C programming.
- Improved understanding of how conventional arithmetic algorithms can be implemented at the data-structure level.

## Limitations

- Supports integer arithmetic only; decimal/floating-point numbers are not supported.
- Input is expected in the form:

```text
operand1 operator operand2
```

- Supported operators are `+`, `-`, `*`, and `/`.
- Division by zero is rejected.

## Future Improvements

Possible extensions include:

- Support for decimal numbers
- Modulo operation
- Exponentiation
- Negative-number input handling
- Improved input validation
- More efficient division using quotient estimation instead of repeated subtraction
- Automated test cases

## Author

Developed as a C programming and data-structures project to explore arbitrary-precision arithmetic using doubly linked lists.
