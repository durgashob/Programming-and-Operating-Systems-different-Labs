# Lab 3.2 – Mapping Process Runtime Topography

## Overview
This laboratory focuses on understanding process memory organization by examining the BSS, Stack, and Heap segments using C programming and GNU Debugger (GDB).

## Objectives
- Understand the BSS memory segment.
- Identify Stack and Heap memory locations.
- Inspect process memory mappings using GDB.
- Examine variable addresses and stored values.
- Understand low-level memory inspection commands.

## Source Code
The `demo.c` program demonstrates three memory regions:

1. **BSS:** Stores the uninitialized global variable `bss_global_var`.
2. **Stack:** Stores the local variable `stack_local_var`.
3. **Heap:** Stores dynamically allocated memory using `malloc()`.

## Practical Tasks

### Task A: Compilation
Compile the program using debugging symbols:

```bash
gcc -g demo.c -o demo
```

### Task B: Running the Program

```bash
./demo
```

### Task C: GDB Inspection

```bash
gdb ./demo
break 23
run
info files
```

### Task D: Memory Mapping

```bash
readelf -l demo
```

```gdb
print &bss_global_var
info proc mappings
```

### Task E: Stack Inspection

```gdb
print stack_local_var
print &stack_local_var
x/4wx $sp
```

### Task F: Heap Inspection

```gdb
print heap_ptr
x/1wd heap_ptr
```

### Finish

```gdb
continue
quit
```

## Tools Used
- Ubuntu Linux
- GCC Compiler
- GNU Debugger (GDB)
- readelf
- C Programming Language
- Docker

## Folder Structure

```text
Lab-03.2-Process-Runtime-Topography/
├── demo.c
├── Screenshots/
├── .gitignore
└── README.md
```

## Conclusion
This laboratory demonstrates how a process uses different memory regions during execution. By using GDB and readelf, the BSS, Stack, and Heap segments can be examined, helping to understand process memory organization and runtime behavior.