# Mejia---LBYARCH-S30C---x86-to-C-interface-programming-project

# Grayscale Image Integer-to-Double Conversion

**Programmer:** Mejia, Alexander
**Section:** S30C

## Description

Converts grayscale image pixel values from 8-bit unsigned integers (`uint8_t`) into normalized double-precision floating-point values using NASM x86-64 Assembly. Each pixel is normalized using:

`Normalized Pixel = Original Pixel / 255.0`

## Test Results

### CMD Prompt:

**Test 1: Example in Specs**

**Input:**
```text
3 4

64, 89, 114, 84
140, 166, 191, 84
216, 242, 38, 84
```

**Output:**
```text
0.25 0.35 0.45 0.33
0.55 0.65 0.75 0.33
0.85 0.95 0.15 0.33
```

**Test 2: 5x5 Example**

**Input:**
```text
5 5

64, 89, 114, 84, 140
166, 191, 84, 216, 242
38, 255, 0, 128, 192
25, 50, 75, 100, 125
150, 175, 200, 225, 255
```

**Output:**
```text
0.25 0.35 0.45 0.33 0.55
0.65 0.75 0.33 0.85 0.95
0.15 1.00 0.00 0.50 0.75
0.10 0.20 0.29 0.39 0.49
0.59 0.69 0.78 0.88 1.00
```

**Test 3: 10x10 Sample**

**Input:**
```text
10 10

64, 89, 114, 84, 140, 166, 191, 84, 216, 242
38, 64, 89, 114, 140, 166, 191, 216, 242, 255
0, 25, 50, 75, 100, 125, 150, 175, 200, 225
255, 230, 205, 180, 155, 130, 105, 80, 55, 30
12, 34, 56, 78, 90, 123, 145, 167, 189, 211
23, 46, 69, 92, 115, 138, 161, 184, 207, 230
10, 20, 30, 40, 50, 60, 70, 80, 90, 100
110, 120, 130, 140, 150, 160, 170, 180, 190, 200
210, 220, 230, 240, 250, 245, 235, 225, 215, 205
1, 2, 3, 4, 5, 6, 7, 8, 9, 10
```

**Output:**
```text
0.25 0.35 0.45 0.33 0.55 0.65 0.75 0.33 0.85 0.95
0.15 0.25 0.35 0.45 0.55 0.65 0.75 0.85 0.95 1.00
0.00 0.10 0.20 0.29 0.39 0.49 0.59 0.69 0.78 0.88
1.00 0.90 0.80 0.71 0.61 0.51 0.41 0.31 0.22 0.12
0.05 0.13 0.22 0.31 0.35 0.48 0.57 0.65 0.74 0.83
0.09 0.18 0.27 0.36 0.45 0.54 0.63 0.72 0.81 0.90
0.04 0.08 0.12 0.16 0.20 0.24 0.27 0.31 0.35 0.39
0.43 0.47 0.51 0.55 0.59 0.63 0.67 0.71 0.75 0.78
0.82 0.86 0.90 0.94 0.98 0.96 0.92 0.88 0.84 0.80
0.00 0.01 0.01 0.02 0.02 0.02 0.03 0.03 0.04 0.04
```

### Benchmark Results

Each benchmark was executed **30 times**.

| Image Size | Total Pixels | Total Execution Time | Average Execution Time | Correctness |
|---|---:|---:|---:|---|
| 10x10 | 100 | 0.000000 seconds | 0.000000 seconds | PASSED |
| 100x100 | 10,000 | 0.001000 seconds | 0.000033 seconds | PASSED |
| 1000x1000 | 1,000,000 | 0.098000 seconds | 0.003267 seconds | PASSED |

**Program Execution:** Exited with code 0 (0x0).

## Implementation

- **C:** Handles image input, memory allocation, output, and benchmarking.
- **NASM x86-64:** Performs pixel conversion using SSE2 instructions.
- **Input Data Type:** `uint8_t`
- **Output Data Type:** `double`

## Known Limitations
- **No Error handling:** Cannot check if values inputted by the users if valid. 
- **Less clock precision:** For smaller values like 10x10, timer is limited and cannot go down lower for some systems due to C coding. 

## Demonstration

[YouTube Video Demonstration](https://youtu.be/uU8qr3LvxI4)

## Conclusion

All three test cases and all benchmark correctness checks passed. The implementation successfully converts grayscale image pixel values into normalized double-precision values across different image dimensions.