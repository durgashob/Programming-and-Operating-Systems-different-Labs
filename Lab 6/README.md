# Lab 06: Function, Process Creation, Execution and Synchronization

## 1. Introduction

This laboratory focuses on process creation, execution, and synchronization in Operating Systems. It demonstrates how a parent process creates multiple child processes using the `fork()` system call and manages their execution using the `wait()` system call.

The program performs three independent mathematical calculations using child processes.

## 2. Objectives

- To understand process creation using `fork()`.
- To understand the relationship between parent and child processes.
- To implement multiple child processes.
- To understand parallel execution.
- To learn process synchronization using `wait()`.
- To observe changes in process execution order.

## 3. Tools and Technologies Used

- **Operating System:** Ubuntu Linux
- **Programming Language:** C
- **Compiler:** GCC
- **Text Editor:** GNU Nano
- **System Calls:** `fork()` and `wait()`

## 4. Source Code

**File Name:** `process_approach.c`

The program creates three child processes from a parent process.

Each child performs a separate calculation:

- Child Process 1: 10 + 5 = 15
- Child Process 2: 50 + 25 = 75
- Child Process 3: 100 + 200 = 300

The parent process waits for all three child processes to finish before displaying the final message.

## 5. Compilation and Execution

### Compilation

```bash
gcc process_approach.c -o process_approach
```

### Execution

```bash
./process_approach
```

## 6. Important System Calls

### fork()
Creates a new child process by duplicating the calling process.

### wait()
Makes the parent process wait until a child process terminates.

### pid_t
A data type used to store process IDs.

## 7. Discussion and Observations

- The `fork()` system call creates child processes.
- Each child process performs its assigned mathematical calculation.
- Child processes execute independently.
- The execution order of child processes may change because of CPU scheduling.
- The `wait(NULL)` statements ensure that the parent waits for all three child processes.
- The final parent message is displayed only after all children have finished.

## 8. Conclusion

This laboratory provided practical understanding of process creation, parallel execution, and synchronization in Operating Systems. It demonstrated how a parent process creates multiple child processes using `fork()` and synchronizes their completion using `wait()`.

The experiment also helped understand how the CPU scheduler manages the execution order of independent processes.