# 42 - Push_swap 🚀
![C Language](https://img.shields.io/badge/Language-C-blue?style=for-the-badge&logo=c)

## 🎯 Project Goal
The **Push_swap** project is a high-level algorithmic challenge. The objective is simple: sort a random set of integers using two stacks (**a** and **b**) and a predefined set of instructions.

The real difficulty lies in **optimization**. It's not just about sorting, but about finding the most efficient sequence of moves. In the 42 curriculum, your grade depends directly on the number of operations performed: the fewer the moves, the higher the score.



## 🛠️ Algorithm: K-Sort (Chunks Distribution)
My implementation uses a hybrid approach to ensure maximum efficiency across all data sets:

1.  **Small Sort ($n \le 5$)**: Specific logic for 3, 4, or 5 numbers. I isolate the smallest values to transform the problem into a 3-number sort, which is then solved in 2-3 moves.
2.  **Big Sort ($n > 5$)**: Implementation of the **K-Sort** (Chunk Sort).
    * **Distribution Phase**: Stack A is divided into "chunks" based on relative indices. Elements are pushed to B if they fall within a dynamic range, minimizing the distance each number has to travel.
    * **Recovery Phase**: We locate the maximum element in B and calculate the cheapest way to bring it to the top (using either `rb` or `rrb`) before pushing it back to A.

### 📊 Performance Statistics
| Stack Size | Average Operations | 42 Benchmark (5/5) |
| :--- | :--- | :--- |
| **100 numbers** | **~590 ops** | < 700 ops |
| **500 numbers** | **~5050 ops** | < 5500 ops |

### Test

```bash
ARG=$(seq 1 100 | shuf | tr '\n' ' '); ./push_swap $ARG | wc -l
```
```bash
ARG=$(seq 1 500 | shuf | tr '\n' ' '); ./push_swap $ARG | wc -l
```


---

## ⚙️ Instruction Set
You have two stacks at your disposal. You can only use the following operations:

* **Push (`pa`, `pb`)**: Take the first element at the top of one stack and put it on the other.
* **Swap (`sa`, `sb`, `ss`)**: Interchanges the first two elements at the top of a stack.
* **Rotate (`ra`, `rb`, `rr`)**: Shifts up all elements of a stack by 1. The first element becomes the last.
* **Reverse Rotate (`rra`, `rrb`, `rrr`)**: Shifts down all elements of a stack by 1. The last element becomes the first.

---

## 💻 Usage

### Compilation
```bash
make