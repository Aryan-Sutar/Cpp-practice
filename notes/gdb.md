# GDB Basics

## Purpose
GDB is a debugger used to inspect program execution and find errors.

## Eight basic commands

1. break main — Set a breakpoint at main.
2. run — Start program execution.
3. next — Execute the next source line without entering function calls.
4. step — Execute the next source line and enter function calls when possible.
5. print n — Display the value of variable n.
6. backtrace — Display the function-call stack.
7. continue — Resume execution.
8. quit — Exit GDB.

## Compilation with debugging information

g++ -g ex08_is_even.cpp -o ex08_is_even

## Important distinction
next skips stepping into function calls.
step enters function calls when possible.

## Practical limitation
Interactive GDB execution is deferred because terminal use and software installation are prohibited on my available computer.
