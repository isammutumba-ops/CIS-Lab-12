# Lab 12 Array Extremes and Counting Values

This package contains the source, plan, test evidence, explanation answers, and an AI reflection draft. 

## Initial plan

Program 1: Populate the five-element integer array values with rand() values from 0 through 99 using a for loop. Initialize minimum and maximum to values[0], then scan indices 1 through SIZE - 1, updating the results by comparison. Display the array and both extrema. Program 2: Populate a SIZE 10 integer array with random values from 0 through 99. Display it, read an integer target, initialize count to zero, and scan every element using a for loop. Increment count only when the element is strictly below target. Display target and count. Check positive, negative, repeated, ordered, zero-match, all-match, and equality cases.

## Build and run

All final random values are integers from 0 through 99 inclusive (rand() % RANDOM_LIMIT, where RANDOM_LIMIT = 100). Program 1 uses SIZE 5 and an array named values. Program 2 uses SIZE 10. Assume valid integer input for target.

From this folder, run each program separately in a terminal:

```sh
g++ -std=c++17 -Wall -Wextra array_min_max.cpp -o array_min_max
./array_min_max
g++ -std=c++17 -Wall -Wextra count_less.cpp -o count_less
./count_less
```

For count_less, enter an integer when prompted. In OnlineGDB, open one source at a time, select C++17, and run it. The recorded tests used the terminal compiler, not OnlineGDB.

## Test method and final verification

Every compilation exited 0 with no diagnostics. Fixed test copies replaced only array initialization, population, and SIZE where necessary; the processing loops stayed unchanged. The delivered sources retain rand() population. After all fixed tests, each delivered source was compiled and run again. No source corrections were needed after these tests.

Expected fixed results were calculated before each test ran. For the final random runs, the runner first read the printed starting array, computed an independent expected answer, then read and compared the reported answer. Random sequences may differ on other machines.

## Test records

### array_min_max Mixed positive

Starting array: [8, 10, 125, 17, 50]

Expected result: [8, 125]

Actual result: [8, 125]

Comparison: PASS.

Actual program output:

```text
Array: 8 10 125 17 50 
Minimum: 8
Maximum: 125
```

### array_min_max All negative

Starting array: [-8, -2, -15, -4, -9]

Expected result: [-15, -2]

Actual result: [-15, -2]

Comparison: PASS.

Actual program output:

```text
Array: -8 -2 -15 -4 -9 
Minimum: -15
Maximum: -2
```

### array_min_max All equal

Starting array: [7, 7, 7, 7, 7]

Expected result: [7, 7]

Actual result: [7, 7]

Comparison: PASS.

Actual program output:

```text
Array: 7 7 7 7 7 
Minimum: 7
Maximum: 7
```

### array_min_max Increasing

Starting array: [1, 2, 3, 4, 5]

Expected result: [1, 5]

Actual result: [1, 5]

Comparison: PASS.

Actual program output:

```text
Array: 1 2 3 4 5 
Minimum: 1
Maximum: 5
```

### array_min_max Decreasing

Starting array: [5, 4, 3, 2, 1]

Expected result: [1, 5]

Actual result: [1, 5]

Comparison: PASS.

Actual program output:

```text
Array: 5 4 3 2 1 
Minimum: 1
Maximum: 5
```

### array_min_max Mixed signs and zero

Starting array: [-2, 0, 9, -7, 4]

Expected result: [-7, 9]

Actual result: [-7, 9]

Comparison: PASS.

Actual program output:

```text
Array: -2 0 9 -7 4 
Minimum: -7
Maximum: 9
```

### count_less Original target example

Starting array: [8, 10, 125, 17, 50, 5, 13, 138, 87, 90]

Target: 10

Expected result: [2]

Actual result: [2]

Comparison: PASS.

Actual program output:

```text
Array: 8 10 125 17 50 5 13 138 87 90 
Enter an integer target: Target: 10
Count below target: 2
```

### count_less Zero matches

Starting array: [1, 2, 3, 4, 5, 6, 7, 8, 9, 10]

Target: 1

Expected result: [0]

Actual result: [0]

Comparison: PASS.

Actual program output:

```text
Array: 1 2 3 4 5 6 7 8 9 10 
Enter an integer target: Target: 1
Count below target: 0
```

### count_less All match

Starting array: [1, 2, 3, 4, 5, 6, 7, 8, 9, 10]

Target: 11

Expected result: [10]

Actual result: [10]

Comparison: PASS.

Actual program output:

```text
Array: 1 2 3 4 5 6 7 8 9 10 
Enter an integer target: Target: 11
Count below target: 10
```

### count_less All equal to target

Starting array: [10, 10, 10, 10, 10, 10, 10, 10, 10, 10]

Target: 10

Expected result: [0]

Actual result: [0]

Comparison: PASS.

Actual program output:

```text
Array: 10 10 10 10 10 10 10 10 10 10 
Enter an integer target: Target: 10
Count below target: 0
```

### count_less Repeated boundary

Starting array: [9, 10, 10, 11, 9, 10, 11, 9, 10, 11]

Target: 10

Expected result: [3]

Actual result: [3]

Comparison: PASS.

Actual program output:

```text
Array: 9 10 10 11 9 10 11 9 10 11 
Enter an integer target: Target: 10
Count below target: 3
```

### count_less Negative target

Starting array: [-10, -5, -3, -1, 0, 2, -5, -9, 4, -2]

Target: -3

Expected result: [4]

Actual result: [4]

Comparison: PASS.

Actual program output:

```text
Array: -10 -5 -3 -1 0 2 -5 -9 4 -2 
Enter an integer target: Target: -3
Count below target: 4
```

### array_min_max Final random source run

Starting array: [58, 14, 74, 53, 64]

Expected result: [14, 74]

Actual result: [14, 74]

Comparison: PASS.

Actual program output:

```text
Array: 58 14 74 53 64 
Minimum: 14
Maximum: 74
```

### count_less Final random source run

Starting array: [72, 12, 26, 22, 77, 55, 90, 97, 1, 92]

Target: 50

Expected result: [4]

Actual result: [4]

Comparison: PASS.

Actual program output:

```text
Array: 72 12 26 22 77 55 90 97 1 92 
Enter an integer target: Target: 50
Count below target: 4
```

For extrema records, result lists are [minimum, maximum]. For count records, the single result is the below-target count.

## Explanation answers

### Why initialize extrema from an actual array element?

values[0] belongs to the data, so both starting results are valid candidates. Starting maximum at zero fails for an all-negative array, while starting minimum at zero fails for an all-positive array.

### How do the bounds match the sizes?

Population and display use index = 0 and index < SIZE. The extrema scan starts at 1 because element 0 initialized both results, ending at index 4 for SIZE 5. Counting starts at 0 and ends at index 9 for SIZE 10. Neither accesses index SIZE.

### Why use less than and when is count initialized?

The condition values[index] < target excludes equality. Using <= would count equal values incorrectly. count is initialized to zero after target input and before the counting loop, so all matching elements accumulate in one result.

### What do the boundary tests establish?

Zero matches checks that the counter remains zero; all matches checks that every index is examined. Repeated values must each be counted separately. An array equal to target must produce zero; the repeated-boundary test confirms equality is excluded while repeated smaller values count individually.
