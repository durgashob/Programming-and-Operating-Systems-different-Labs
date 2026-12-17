
# Lab 3.1: Auditing Text and Initialized Data Segments

## Overview
This laboratory focuses on examining Text, Read-Only Data,
and Initialized Data memory segments using C programming
and the GNU Debugger (GDB).

## Objectives
- Understand the structure of .text, .rodata and .data segments.
- Compile programs with debugging symbols.
- Set breakpoints using GDB.
- Examine memory addresses and hexadecimal values.
- Understand Little-Endian byte ordering.

## Source Code
- `demo2.c` - Program for mapping and verifying Text and Data segments.

## Tasks Performed

### Task A: Building with Debugging Symbols
- Created the C source file.
- Compiled the program using gcc with the -g flag.
- Executed the compiled program.

### Task B: Setting Breakpoints
- Opened the executable using GDB.
- Set a breakpoint.
- Executed the program in debugging mode.

### Task C: Mapping Memory Sections
- Used `info files`.
- Examined .text, .rodata, .data and .bss sections.

### Task D: Memory Examination
- Used print and examine commands.
- Inspected initialized global data.
- Examined string literals and memory addresses.
- Verified byte ordering.

### Task E: Workspace Demobilization
- Continued program execution.
- Exited the GDB environment.

## Tools Used
- Ubuntu Linux
- Docker
- GCC Compiler
- GNU Debugger (GDB)
- Nano Editor

## Folder Structure
```text
Lab-03.1-Text-Data-Segments/
│
├── demo2.c
├── Screenshots/
├── .gitignore
└── README.md
```

## Conclusion
This laboratory demonstrates how compiled programs
organize instructions, read-only constants and initialized
variables into different memory sections. GDB was used
to inspect memory addresses, examine hexadecimal values
and understand the memory layout of a running program.
