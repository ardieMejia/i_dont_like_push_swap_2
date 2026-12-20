# push_swap #
/*This project has been created as part of the 42 curriculum by Arwan and Jayden.*/


## Description

push_swap is a project with the purpose of sorting a stack of integers into ascending order, using a second stack (stack B) and a restricted set of operations, while minimizing the number of operations used.

## Instructions ##

``` shell
make clean
make
./push_swap --simple 3 2 1
```

## Resources
- <https://push-swap-visualizer.vercel.app/>
- <https://medium.com/@ayogun/push-swap-c1f5d2d41e97>
- <https://medium.com/@jamierobertdawson/push-swap-the-least-amount-of-moves-with-two-stacks-d1e76a71789a>
- <https://medium.com/@oduwoledare/42-push-swap-explained-psuedocodes-ba8108339556>
- <https://pure-forest.medium.com/push-swap-turk-algorithm-explained-in-6-steps-4c6650a458c0>
- <https://medium.com/@Selbouka/push-swap-easy-algorithm-56fd19bf2ee8>
- <https://leofu890806.medium.com/push-swap-tutorial-fa746e6aba1e>
- <https://medium.com/@ulysse.gks/push-swap-in-less-than-4200-operations-c292f034f6c0>

## AI Usage Disclosure
- Some AI use in case when we clearly blocked for long periods

## Simple sort — O(n²)

A chunk-based sorting algorithm that divides stack A into smaller rank ranges and pushes each chunk to stack B. Values belonging to the current chunk are pushed to B, while smaller values are rotated within B to help organize their positions. Once all chunks are transferred, values are retrieved from highest to lowest rank and pushed back to stack A to achieve ascending order. 

Unlike medium sort, you take a massive list, chop it into equal pieces that fit in memory, and sort each piece independently. Because the values across chunks are mixed (unsorted within each chunk), you still have to weave all the sorted chunks back together at the end. (Sort First, Organize Later).

For values of 5 or less, the operations are hardcoded.

## Medium sort — O(n√n)

Bucket-based sorting algorithm that divides stack A into smaller rank ranges, pushes each bucket's values to stack B, and retrieves them in descending rank order. It optimizes rotations by choosing the shortest direction when bringing each value to the top of stack B before pushing it back to stack A. 

The main difference between this and simple sort is that, You create ordered bins (e.g., 0–10, 11–20, 21–30) and drop each number into its matching bin. (Organize First, Sort Later).

For values of 5 or less, the operations are hardcoded.


## Complex sort — O(n log n)

A binary Radix Sort algorithm that assigns each value a rank based on its relative position, then sorts the stack bit by bit, starting from the least significant bit. For each bit, values with a 0 are pushed to stack B, while values with a 1 are rotated in stack A. Once all values are checked, stack B is pushed back to stack A. This process repeats for every bit until the stack is sorted in ascending order. It also initially checks for already sorted values, and number of values less than 5. 

For values of 5 or less, the operations are hardcoded.


## Adaptive mode

`disorder` is `0.0` for an already-sorted input and `1.0` for a fully reverse-sorted one. 
`adaptive_start()` routes to the previous algo methods depending on the disorder value. If a specific strategy (`--simple`, `--medium`, `--complex`).

| Disorder | Strategy used | Target class |
| --- | --- | --- |
| < 0.2 | `simple_sort` | O(n²) |
| 0.2 – < 0.5 | `medium_sort` | O(n√n) |
| ≥ 0.5 | `complex_sort` | O(n log n) |


## Strategy flags

| Flag         | Strategy                                                          | Target complexity            |
|:-------------|:------------------------------------------------------------------|:-----------------------------|
| `--simple`   | Chunk-based selection sort                                        | O(n²)                        |
| `--medium`   | (top-down) Bucket-based chunk sort                                                 | O(n√n)                       |
| `--complex`  | radix sort                                                        | O(n log n)                   |
| `--adaptive` | computes disorder, then chooses between simple, medium or complex | depends on computed disorder |
|              |                                                                   |                              |


### Benchmark flag

A `--bench` to print some stats on operation to standard
error:

```
./push_swap --bench --simple 56 43 76 12 
```

### Work delegation;
**arwan** - Wrote from scratch the simple and medium algorithm after some inspiration from AI. The code was written organically, ignoring structure at first, hence some of the libraries doesnt seem well organized. Also wrote the bench and operation string output. Structuring the general code only came later, which made stopping norminette from complaining quite time consuming. 

**jalim** - Did all the 8 operations and the complex (radix sort). Initially disagreed with the main game struct as a whole, so decided to hand most of the struct (and its properties like bench boolean) to Ardie. We both also disagreed with the way strings of operations and bench statistics would be printed. Jalim would do it much simpler, by printing with write() function immediate after each operation. But after a small disagreement, decided to let Ardie handle the strings with "joining" operations. The bench string would also be compiled first. Since write() operations are expensive system calls, this would make write() operations lighter. 

