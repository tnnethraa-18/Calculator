# Smart Calculator Using C and Data Structures

## 📌 Project Overview

Smart Calculator is a menu-driven calculator application developed using C programming. It performs basic and advanced mathematical operations while demonstrating the practical implementation of Data Structures and Algorithms (DSA).

The project uses a Stack data structure to maintain calculation history and supports undo functionality.

## 🚀 Features

- Addition
- Subtraction
- Multiplication
- Division
- Modulus
- Power calculation
- Square root
- Calculation history
- Undo last calculation
- Clear calculation history
- Division-by-zero validation
- Input validation

## 🛠️ Technologies Used

- **Programming Language:** C
- **Compiler:** GCC
- **Data Structure:** Stack
- **Libraries:** stdio.h, string.h, math.h

## 🧠 DSA Concepts Implemented

| Concept | Application |
|---|---|
| Stack | Stores calculation history |
| Push | Adds a new calculation |
| Pop | Removes the latest calculation |
| Structure | Stores expressions and results |
| Functions | Implements calculator operations |
| Arrays | Maintains stack elements |

## 📂 Project Structure

```text
Smart-Calculator-C/
│
├── main.c
├── calculator.c
├── calculator.h
├── stack.c
├── stack.h
└── README.md
```

## ⚙️ Installation and Execution

### Step 1: Clone the Repository

```bash
git clone YOUR_REPOSITORY_URL
```

### Step 2: Navigate to the Project Folder

```bash
cd Smart-Calculator-C
```

### Step 3: Compile the Program

```bash
gcc main.c calculator.c stack.c -o calculator -lm
```

### Step 4: Run the Application

**Windows:**
```bash
.\calculator.exe
```

**Linux:**
```bash
./calculator
```

## 💻 Sample Output

```text
========== SMART CALCULATOR ==========

1. Addition
2. Subtraction
3. Multiplication
4. Division
5. Modulus
6. Power
7. Square Root
8. View History
9. Undo Last Calculation
10. Clear History
0. Exit

Enter your choice: 1

Enter first number: 20
Enter second number: 30

Result = 50.00
```

## 🎯 Learning Outcomes

- Improved understanding of C programming.
- Practical implementation of Stack data structures.
- Understanding of modular programming.
- Experience working with multiple C source and header files.
- Improved problem-solving and debugging skills.

## 🔮 Future Enhancements

- Infix to postfix expression conversion.
- Postfix expression evaluation.
- Parentheses and operator precedence support.
- Graphical User Interface (GUI).
- Scientific calculator operations.

## 👩‍💻 Author

Developed as a personal programming project to strengthen C programming and Data Structures and Algorithms skills.

---

**If you find this project useful, consider giving the repository a ⭐!**
