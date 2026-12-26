Balanced Parentheses Checker Using Stack in C

About the Project

This is a mini project developed using the C programming language to check whether parentheses in a given expression are balanced or not using the Stack data structure.

The project uses stack operations such as Push and Pop to check the correct matching and order of parentheses.

Features

- Checks balanced and unbalanced parentheses.
- Supports round brackets "()".
- Supports square brackets "[]".
- Supports curly brackets "{}".
- Uses Stack operations to validate expressions.

Technologies Used

- Programming Language: C
- Data Structure: Stack
- Implementation: Array

Stack Operations

- Push: Inserts an opening bracket into the stack.
- Pop: Removes the top element from the stack.
- Peek: Returns the top element without removing it.

Sample Input and Output

Example 1:

Input: {[()]}
Output: Balanced Parentheses

Example 2:

Input: ([)]
Output: Not Balanced Parentheses

Concepts Used

- Stack Data Structure
- LIFO (Last In, First Out)
- Arrays
- Functions
- Conditional Statements
- Loops

How It Works

1. Reads an expression from the user.
2. Pushes opening brackets onto the stack.
3. Pops an opening bracket whenever a closing bracket is encountered.
4. Checks whether the brackets match correctly.
5. If all brackets match and the stack is empty, the expression is balanced.

## Screenshots

### Balanced Expression
![Balanced Output](screenshots/balanced.png)

### Unbalanced Expression
![Unbalanced Output](screenshots/unbalanced.png)

Author

Varshini Siri
