# Assignment 1 - DSA_lab

- Name: Sumit Bansiya
- Roll No.: 25901337

This repository contains C programs for Assignment 1 (DSA_lab).

## How to verify

- Open any program file in `*.c` (e.g., `factorial.c`).
- Use the matching input in `inputs/` and compare with `outputs/`.

### Reproduce locally (Windows, Git Bash + gcc)
```bash
gcc factorial.c -o factorial.exe
./factorial.exe < inputs/factorial_5.in > outputs/_verify_factorial_5.txt
diff -u outputs/factorial_5.txt outputs/_verify_factorial_5.txt || echo "Different output!"
```

### Inputs and outputs mapping (examples)
- factorial: `inputs/factorial_5.in` → `outputs/factorial_5.txt`
- check prime: `inputs/check_prime_29.in` → `outputs/check_prime_29.txt`
- palindrome: `inputs/palindrome_12321.in` → `outputs/palindrome_12321.txt`
- calculator: `inputs/calculator_add.in` → `outputs/calculator_add.txt`
