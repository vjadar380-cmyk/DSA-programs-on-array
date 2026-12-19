# DSA C Programming Assignment — Array Programs

This repository contains 13 standalone C programs based on the 13 questions provided in the assignment prompt.

## Folder contents
Each question folder contains exactly five files:
1. `question.txt`
2. `input.txt`
3. `main.c`
4. `output.txt`
5. `README.md`

**Total file count: 66** (65 question files + this root README), within the requested 70-file limit.

## Questions
1. Remove duplicate elements
2. Second largest and second smallest distinct values
3. Insert and delete at given positions
4. Count frequency
5. Left and right rotation
6. Print elements occurring exactly once
7. Two Sum indices
8. Sum of the right/secondary matrix diagonal
9. Maximum subarray sum (Kadane's algorithm)
10. Reverse an array (two pointers)
11. Majority element (Boyer-Moore voting)
12. Maximum sum of K consecutive elements (sliding window)
13. Bubble sort

## Compile and run a program
Example:
```bash
cd 01_remove_duplicate_elements_in_an_array
gcc -std=c11 -Wall -Wextra main.c -o solution
./solution < input.txt
```

Windows PowerShell:
```powershell
gcc -std=c11 -Wall -Wextra main.c -o solution.exe
Get-Content input.txt | .\solution.exe
```

All programs are standalone C console programs and use the sample input format included in their folders.
