# Sum of the Right Diagonal of a Matrix

This folder contains the C solution for Question 8.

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
Time complexity: O(N²) to read the matrix; O(N) to sum the diagonal. Space complexity: O(N²).
