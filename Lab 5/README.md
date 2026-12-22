# Lab 05: Classification of C Functions by Arguments and Return Values

## 1. Introduction

This laboratory focuses on understanding the classification of C functions based on arguments and return values. It demonstrates how functions receive input, process data, and return results to the calling function.

## 2. Objectives

- To understand the concept of functions in C.
- To identify the four types of functions.
- To understand function arguments and return values.
- To implement and execute C programs using GCC.
- To understand the use of `void` and `return` statements.

## 3. Tools and Technologies Used

- **Operating System:** Ubuntu Linux
- **Programming Language:** C
- **Compiler:** GCC
- **Text Editor:** GNU Nano
- **Terminal:** Ubuntu Terminal

## 4. Implementation

Four types of C functions were implemented in this laboratory.

### Type 1: Without Arguments and Without Return Value

- Function does not accept any arguments.
- Function does not return any value.
- It performs an operation directly.

**Source File:** `type1.c`

**Expected Output:**
```text
No arguments and No return!
```

### Type 2: Without Arguments but With Return Value

- Function does not accept any arguments.
- Function returns a value to the calling function.
- The returned value is stored in a variable.

**Source File:** `type2.c`

**Expected Output:**
```text
Got: 42
```

### Type 3: With Arguments and Without Return Value

- Function accepts arguments from the calling function.
- Function does not return any value.
- It performs an operation using the received arguments.

**Source File:** `type3.c`

**Expected Output:**
```text
Sum is: 8
```

### Type 4: With Arguments and With Return Value

- Function accepts arguments.
- Function processes the received values.
- Function returns the calculated result.

**Source File:** `type4.c`

**Expected Output:**
```text
Result: 8
```

## 5. Compilation and Execution

Each C program was compiled independently using GCC.

**Compilation:**
```bash
gcc type1.c -o type1
```

**Execution:**
```bash
./type1
```

The same procedure was followed for the remaining three programs by changing their filenames.

## 6. Folder Structure

```text
Lab-05-Classification-of-C-Functions/
│
├── Source-Code/
│   ├── type1.c
│   ├── type2.c
│   ├── type3.c
│   └── type4.c
│
├── Screenshots/
│   ├── 01-GCC-and-Nano-Version.png
│   ├── 02-Lab-05-Directory.png
│   ├── 03-Type-1-Execution.png
│   ├── 04-Type-2-Execution.png
│   ├── 05-Type-3-Execution.png
│   ├── 06-Type-4-Execution.png
│   └── 07-Files-Verification.png
│
├── README.md

```

## 7. Discussion and Outcomes

The laboratory demonstrated the four classifications of C functions based on arguments and return values.

The following observations were made:

- The `void` return type indicates that a function does not return a value.
- The `void` parameter list indicates that a function does not receive arguments.
- Function arguments allow data to be passed from the calling function.
- The `return` statement sends a value back to the calling function and terminates the function.
- GCC successfully compiled all four programs and produced the expected outputs.

## 8. Conclusion

This laboratory provided practical knowledge of the four types of C functions. It improved understanding of function arguments, return values, function declarations, and program execution using GCC. These concepts are important for writing modular, reusable, and well-structured C programs.