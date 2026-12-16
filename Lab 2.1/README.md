# Lab 2: C Libraries, Linking, and ELF Executable Structure

## Introduction

This laboratory focuses on understanding C libraries, static and dynamic linking, and ELF executable structures in Linux. The practical tasks use C programming, GCC compiler, and Linux command-line tools in an Ubuntu environment.

## Objectives

- Understand C Standard Library and header files.
- Identify static and shared library files.
- Understand static and dynamic linking.
- Explore ELF executable structures.
- Inspect ELF files using `readelf`.
- Identify shared library dependencies using `ldd`.

## Tools and Technologies

- C Programming Language
- GCC Compiler
- GNU Nano Editor
- Ubuntu Linux
- Docker
- readelf
- ldd

## Environment Setup

Install the required tools:

```bash
apt update
apt install gcc nano binutils libc6-dev -y
```

Verify the installation:

```bash
gcc --version
nano --version
readelf --version
```

## Task 1: Creating a C Program

Create a C source file named `procinfo.c` using Nano.

```bash
nano procinfo.c
```

The program uses the following functions:

- `getpid()` – Retrieves the current process ID.
- `getppid()` – Retrieves the parent process ID.
- `time()` – Retrieves the current time.
- `localtime()` – Converts time into local time format.
- `printf()` – Displays information.

Compile the program:

```bash
gcc procinfo.c -o procinfo
```

Execute the program:

```bash
./procinfo
```

**Expected Result:** Displays the current PID, PPID, current time, and executable path.

## Task 2: Understanding C Header Files

Check the locations of C header files:

```bash
ls /usr/include/stdio.h
ls /usr/include/unistd.h
```

Check function declarations:

```bash
grep "printf" /usr/include/stdio.h | head -2
grep "getpid" /usr/include/unistd.h | head -2
```

**Expected Result:** Displays header file locations and matching function declarations.

## Task 3: Understanding Library Files

Check the locations of static and shared library files:

```bash
ls /lib/x86_64-linux-gnu/libc.so*
ls /usr/lib/x86_64-linux-gnu/libc.a
```

**Expected Result:** Displays the available C library files.

## Task 4: Static Linking

Create a statically linked executable:

```bash
gcc -static procinfo.c -o procinfo_static
```

Check the executable size:

```bash
ls -lh procinfo_static
```

Execute the program:

```bash
./procinfo_static
```

**Expected Result:** The program executes successfully. Static linking includes the required library code in the executable, so the executable is generally larger.

## Task 5: Dynamic Linking

Create a dynamically linked executable:

```bash
gcc procinfo.c -o procinfo_dynamic
```

Check the executable size:

```bash
ls -lh procinfo_dynamic
```

Execute the program:

```bash
./procinfo_dynamic
```

**Expected Result:** The program executes successfully using shared libraries loaded at runtime.

## Task 6: Inspecting ELF Header

Inspect the ELF header:

```bash
readelf -h procinfo_dynamic
```

**Expected Result:** Displays ELF class, data encoding, file type, machine architecture, and entry point information.

## Task 7: Inspecting Program Headers

Execute:

```bash
readelf -l procinfo_dynamic
```

**Expected Result:** Displays program header information, including LOAD, INTERP, DYNAMIC, and GNU_STACK segments where applicable.

## Task 8: Inspecting Dynamic Section

Execute:

```bash
readelf -d procinfo_dynamic
```

**Expected Result:** Displays dynamic linking information, including required shared libraries such as `libc.so.6`.

## Task 9: Checking Library Dependencies

Check dynamic executable dependencies:

```bash
ldd procinfo_dynamic
```

Check static executable dependencies:

```bash
ldd procinfo_static
```

**Expected Result:**

- Dynamic executable displays its shared library dependencies.
- Static executable normally displays `not a dynamic executable`.


## Learning Outcomes

- Understanding C header files and library files.
- Differentiating static and dynamic linking.
- Understanding the ELF executable format.
- Inspecting ELF headers and program headers.
- Identifying dynamic library dependencies using `ldd`.
- Using GCC, Nano, and Linux command-line tools.

## Conclusion

This laboratory provides practical knowledge of how C programs use standard libraries and how static and dynamic linking work in Linux. It also demonstrates ELF executable inspection using `readelf` and shared library dependency analysis using `ldd`.