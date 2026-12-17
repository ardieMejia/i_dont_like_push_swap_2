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

