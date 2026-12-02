# VINSH

**VINSH** is a tiny Unix shell built in C++ as a practical project to refresh my knowledge of system programming and understand how processes, signals, and program execution work on Linux.

The goal of this project was not to recreate a fully featured shell like Bash, but to build a small working shell from scratch while revisiting important concepts in Unix/Linux system programming.

## Features

- Read and parse user commands.
- Execute external programs using `fork()` and `execvp()`.
- Manage child processes using `waitpid()`.
- Handle process exit statuses.
- Handle `SIGINT` (Ctrl+C) using `sigaction()`.
- Built-in `cd` command to change the working directory.
- Built-in `exit` command to terminate the shell.

## Concepts Practiced

Through this project, I practiced:

- **Process management:** Creating and managing processes with `fork()`.
- **Program execution:** Replacing a process image with `execvp()`.
- **Process synchronization:** Waiting for child processes with `waitpid()`.
- **Signal handling:** Understanding and handling signals with `sigaction()`.
- **System calls:** Working with Linux system calls such as `chdir()`.
- **C++ fundamentals:** Vectors, strings, functions, and modular code organization.
- **Build systems:** Compiling and linking multiple source files using Make.

## Requirements

- Linux
- G++ compiler
- GNU Make
- C++17 or later

## Build

Clone the repository:

```bash
git clone <repository-url>
cd VINSH
```

Compile:

```bash
make
```

Run:

```bash
./vinshell
```

Clean generated files:

```bash
make clean
```

## Usage

Once VINSH is running, you can execute regular Linux commands:

```bash
VINSH > ls
VINSH > pwd
VINSH > mkdir test
VINSH > cd test
VINSH > exit
```

Press `Ctrl+C` to interrupt a running foreground command.

## Project Scope

VINSH is intentionally limited to basic command execution and process management.

Features such as pipes, input/output redirection, command chaining, background execution, and job control are outside the scope of this project.

