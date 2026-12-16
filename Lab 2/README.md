# Lab 3: Investigating Process Lifecycles and OS Interaction

## 1. Introduction

This lab focuses on how the Linux operating system manages processes and how C programs interact with the operating system. It demonstrates process identification, execution time, exit codes, standard input/output, and conditional execution.

## 2. Objectives

- Understand long-running processes.
- Identify Process ID (PID) and Parent Process ID (PPID).
- Understand process exit codes.
- Learn about standard input and output streams.
- Implement conditional execution and termination.
- Understand how C programs interact with the Linux kernel.

## 3. Source Code

This lab contains five C programs:

1. `task1_alive.c` – Demonstrates a long-running process using sleep().
2. `task2_identity.c` – Displays the current PID and PPID.
3. `task3_exit.c` – Demonstrates success and failure exit codes.
4. `task4_input.c` – Demonstrates standard input and output using scanf() and printf().
5. `task5_control.c` – Demonstrates conditional execution and termination.

## 4. Tools Used

- Visual Studio Code
- Ubuntu Linux
- GCC Compiler
- Linux Terminal
- Docker (if applicable)

## 5. Practical Tasks

### Task 1: The Long-Running Process
Created a C program that runs for 30 seconds using a loop and sleep(). Executed the program in the background and monitored it using the ps command.

### Task 2: Process Identity (PID and PPID)
Used getpid() and getppid() to identify the current process and its parent process. Verified the process information using the ps command.

### Task 3: Exit Codes and OS Feedback
Created a program that returns 0 for success and 1 for failure. Checked the exit status using echo $?.

### Task 4: Standard I/O Streams
Used scanf() to receive user input and printf() to display the output.

### Task 5: Conditional Execution and Termination
Created a program that accepts user choices and performs conditional execution. Used return codes to indicate success or failure.

## 6. Screenshots

The Screenshots folder contains terminal outputs and verification results for all five practical tasks.

## 7. Conclusion

This lab helped me understand how the Linux operating system manages processes. I learned about process identification, process execution, exit codes, standard input/output, and conditional execution using C programming.