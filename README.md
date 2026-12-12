*This activity has been created as part of the 42 curriculum by beyatala, seldogan*

# push_swap

## Description

`push_swap` sorts a list of unique integers using two stacks, A and B, and a limited set of stack operations. The program prints the operations needed to sort the values in ascending order.

The project includes Simple, Medium, Complex, and Adaptive sorting strategies. It also provides a benchmark mode that reports the input disorder and operation counts.

## Instructions

### Compilation

Run `make` in the project directory:

```sh
make
```

This creates the `push_swap` executable and builds the Libft dependency.

### Usage

Pass the integers as arguments:

```sh
./push_swap 3 2 1 0
```

Select a sorting strategy with a flag:

```sh
./push_swap --simple 5 4 3 2 1
./push_swap --medium 5 4 3 2 1
./push_swap --complex 5 4 3 2 1
./push_swap --adaptive 5 4 3 2 1
```

Without a strategy flag, the program uses the Adaptive strategy.

To display benchmark information:

```sh
./push_swap --bench 5 4 3 2 1
```

Sorting instructions are written to standard output. Benchmark information is written to standard error.

To check the output, use the checker binary provided for your system:

```sh
ARG="3 2 1 0"
./push_swap $ARG | ./checker_linux $ARG
```

On macOS, replace `checker_linux` with the provided macOS checker binary.

## Algorithms

### Simple — O(n²)

The program repeatedly finds the minimum value in stack A, moves it to the top using the shorter rotation direction, and pushes it to stack B. It then pushes the values back to A.

### Medium — O(n√n)

The values are assigned rank indexes and divided into chunks. The program pushes each chunk from A to B, then brings the largest remaining index to the top of B and pushes it back to A.

### Complex — O(n log n)

The program uses binary radix sort on the rank indexes. For each bit, values with a zero bit are pushed to B, while values with a one bit are rotated in A. The values in B are then pushed back to A.

### Adaptive

The program calculates disorder as the proportion of out-of-order pairs. It selects Simple for disorder below 20%, Medium below 50%, and Complex otherwise. Already sorted input requires no operations.

## Resources

- https://medium.com/@yildizozcan23/sıralama-algoritması-push-swap-363a99b9e65e
- https://www.scribd.com/document/636999722/Untitled
- https://satyadeepmaheshwari.medium.com/sorting-large-datasets-with-limited-memory-the-chunked-merge-sort-approach-318275275c81
- https://halisak.medium.com/s%C4%B1ralama-algoritmalar%C4%B1n%C4%B1n-kar%C5%9F%C4%B1la%C5%9Ft%C4%B1r%C4%B1lmas%C4%B1-dae2a88de6b
- https://youtu.be/3MqelfrCJ_w?si=EGGgs7oJclcVZV7z
- https://www.toptal.com/developers/sorting-algorithms?
- The 42 `push_swap` subject and project instructions.
- The checker binary provided for validating operation sequences.
- Libft, used for utility functions.
- ChatGPT and Gemini was used to discuss implementation logic, review code, and prepare tests. The project members reviewed and tested suggestions before using them.

## Tester
https://github.com/Sfabi28/push_swap_tester
https://github.com/ahmadkailany/Push_Swap_Tester

## Contributions

- **beyatala:** Simple and Medium sorting strategies, stack operations, and testing.
- **seldogan:** Complex sorting strategy, disorder calculation, argument parsing, and stack utilities.

Both project members should be able to explain the full codebase and the selected algorithms.