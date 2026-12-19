# Majority Element — Boyer-Moore Voting

This folder contains the C solution for Question 11.

## Files
- `question.txt` — problem statement and sample.
- `input.txt` — sample input.
- `main.c` — C program.
- `output.txt` — expected output for the sample input.
- `README.md` — compile/run notes.

## Compile
```bash
gcc -std=c11 -Wall -Wextra main.c -o solution
```

## Run (Linux/macOS)
```bash
./solution < input.txt
```

## Run (Windows PowerShell)
```powershell
Get-Content input.txt | .\solution.exe
```

## Complexity
Time complexity: O(N). Space complexity: O(N) for storing values to verify the candidate.
