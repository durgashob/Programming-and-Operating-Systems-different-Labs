# Operating Systems Labs

## Overview

This repository contains practical implementations of Operating Systems laboratory exercises using C programming and Linux-based tools. The exercises focus on C libraries, process management, data types, memory management, memory segments, and process runtime analysis.

The practical activities provide hands-on experience with program compilation, execution, debugging, memory inspection, and process analysis.

## Labs Included

### Lab 2 – Investigating Process Lifecycles and OS Interaction

- Create and execute C programs.
- Explore process creation and execution.
- Identify Process ID (PID) and Parent Process ID (PPID).
- Understand process exit status codes.
- Explore user input and program control.
- Monitor running processes using Linux commands.

**Tools:** GCC, Ubuntu Linux, Linux Terminal, Nano.

### Lab 2.1 – C Libraries, Linking, and ELF Executable Structure

- Explore C header files and library files.
- Understand the role of standard C libraries.
- Compile programs using GCC.
- Compare static and dynamic linking.
- Examine ELF executable headers and program sections.
- Analyze shared library dependencies using `ldd` and `readelf`.

**Tools:** GCC, Linux Terminal, readelf, ldd, Nano.


### Lab 3 – Data Types and OS Memory Management

**Lab 1: Data Type Size Exploration**

- Explore different C data types using the `sizeof()` operator.
- Identify the memory size of char, int, float, double, long, unsigned int, and long long.

**Lab 2: Memory Segment Address Mapping**

- Identify different memory segments used by a C program.
- Examine global, local, static, and dynamically allocated variables.
- Print and compare memory addresses.

**Tools:** GCC, Ubuntu Linux, Linux Terminal.

### Lab 3.1 – Auditing of Text and Initialized Data Segments via Hardware Disassembly

- Compile a C program with debugging symbols.
- Inspect the `.text`, `.rodata`, and `.data` sections.
- Examine variable and function addresses using GDB.
- Explore memory contents using hexadecimal inspection commands.
- Understand how program instructions and initialized data are stored.

**Tools:** GCC, GDB, Linux Terminal.

### Lab 3.2 – Mapping Process Runtime Topography

- Examine the BSS memory segment.
- Identify Stack and Heap memory locations.
- Inspect process memory mappings using GDB.
- Analyze local variables and dynamically allocated memory.
- Examine program headers using `readelf`.

**Tools:** GCC, GDB, readelf, Ubuntu Linux.

## Technologies and Tools Used

- C Programming Language
- Ubuntu Linux
- GCC Compiler
- GNU Debugger (GDB)
- readelf
- ldd
- Nano Text Editor
- Docker
- Git and GitHub

## Repository Structure

```text
Operating-Systems-Labs/
│
├── Lab-02-C-Libraries/
│   ├── procinfo.c
│   ├── Screenshots/
│   └── README.md
│
├── Lab-03-Process-Lifecycles/
│   ├── task1_alive.c
│   ├── task2_identity.c
│   ├── task3_exit.c
│   ├── task4_input.c
│   ├── task5_control.c
│   ├── Screenshots/
│   └── README.md
│
├── Lab-03-Data-Types-Memory/
│   ├── Lab-1/
│   │   ├── lab3_1.c
│   │   └── Screenshots/
│   ├── Lab-2/
│   │   ├── lab3_2.c
│   │   └── Screenshots/
│   └── README.md
│
├── Lab-03.1-Text-Data-Segments/
│   ├── demo2.c
│   ├── Screenshots/
│   └── README.md
│
├── Lab-03.2-Process-Runtime-Topography/
│   ├── demo.c
│   ├── Screenshots/
│   └── README.md
│
├── .gitignore
└── README.md
```

## Learning Outcomes

After completing these laboratory exercises, the following concepts were explored:

- Understanding C programming and standard libraries.
- Exploring static and dynamic linking.
- Understanding process creation, execution, and termination.
- Identifying process IDs and parent process IDs.
- Understanding C data types and memory allocation.
- Identifying different memory segments, including Text, Data, BSS, Stack, Heap, and Read-only Data.
- Using GCC to compile and execute C programs.
- Using GDB to debug programs and inspect memory addresses.
- Using `readelf` to examine executable structures and program headers.
- Using Linux commands to monitor processes and analyze program behavior.

## Conclusion

These laboratory exercises provide practical knowledge of operating system concepts through C programming and Linux-based tools. They demonstrate how programs are compiled and executed, how processes interact with the operating system, and how memory is organized during program execution.

By performing these exercises, fundamental concepts of process management, memory organization, linking, debugging, and executable analysis were explored.
