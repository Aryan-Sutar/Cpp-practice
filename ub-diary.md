# Undefined Behaviour Diary

## Entry 1 — Uninitialized Variables

**Concept:** Undefined Behaviour

Reading an uninitialized local variable can result in undefined behaviour. The C++ standard does not guarantee what the program will do in this situation. To prevent this problem, initialize variables before using their values.

**Example of unsafe code (do not execute):**

    int number;
    std::cout << number;

**Safe alternative:**

    int number{0};
    std::cout << number;
