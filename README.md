*This project has been created as part of the 42 curriculum by ragolden.*

# 42 - Push_swap 🚀

![C Language](https://img.shields.io/badge/Language-C-blue?style=for-the-badge&logo=c)

## 🎯 Description

The **Push_swap** project is a rigorous algorithmic challenge at 42 School. The objective is to sort a stack of integers using a limited set of instructions and the smallest number of operations possible. 

The program calculates and displays the shortest sequence of instructions to sort stack **a**, where the smallest number is at the top. This project requires manipulating linked lists and optimizing data sorting through an efficient chunk-based strategy.

### The Rules
You have two stacks named **a** and **b**.
* **Stack a**: Contains a random amount of negative and/or positive numbers (no duplicates).
* **Stack b**: Initially empty.

The goal is to sort numbers in ascending order using instructions like swap, push, and rotate.

## 🛠️ Instructions

### Compilation
A **Makefile** is provided to compile the project.
- `make` : Generates the executable.
- `make clean` : Removes object files.
- `make fclean` : Removes object files and executable.
- `make re` : Recompiles everything.

### Execution
The program takes a list of integers as arguments.

**Standard usage:**
`./push_swap 3 2 1`

**Using the checker:**
You can verify the sorting validity and count the operations using the provided checker binary (ensure `checker_linux` is in your directory and executable).

- **Simple check:**
  `ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker_linux $ARG`

- **Check with 100 random numbers:**
  `ARG=$(seq 1 100 | shuf | tr '\n' ' '); ./push_swap $ARG | ./checker_linux $ARG`

- **Check with 500 random numbers:**
  `ARG=$(seq 1 500 | shuf | tr '\n' ' '); ./push_swap $ARG | ./checker_linux $ARG`

- **To count the number of instructions:**
  `ARG=$(seq 1 100 | shuf | tr '\n' ' '); ./push_swap $ARG | wc -l`

## 🧠 Technical Choices

### Algorithm: K-Sort (Chunks Distribution)
To achieve maximum efficiency, I implemented a hybrid approach using the **K-Sort** (or Chunk Sort) algorithm.

* **Parsing**: Validates input for non-integers, duplicates, and overflows.
* **Small Sort (n ≤ 5)**: Specific logic for 3, 4, or 5 numbers to sort them in a minimum of moves.
* **Big Sort (n > 5)**: 
    * **Distribution Phase**: Stack A is divided into "chunks" based on relative indices (using square root scaling). Elements are pushed to B if they fall within a dynamic range, minimizing the distance each number travels.
    * **Recovery Phase**: Once A is empty (or near empty), the algorithm locates the maximum element in B and calculates the cheapest way (using `rb` or `rrb`) to bring it to the top before pushing it back to A.

### 📊 Performance Statistics
| Stack Size | Average Operations | 42 Benchmark (5/5) |
| :--- | :--- | :--- |
| **100 numbers** | **~580 ops** | < 700 ops |
| **500 numbers** | **~5000 ops** | < 5500 ops |

## 📚 Resources

Here are the resources and references used to understand the concepts of complexity, linked lists, and sorting algorithms:

### Articles & Documentation
* **Time Complexity - Wikipedia**: https://en.wikipedia.org/wiki/Time_complexity
* **Stack (abstract data type) - Wikipedia**: https://en.wikipedia.org/wiki/Stack_(abstract_data_type)
* **Linked Lists - OpenClassrooms**: https://openclassrooms.com/fr/courses/19980-apprenez-a-programmer-en-c/19733-stockez-les-donnees-avec-les-listes-chainees
* **Push_swap: The least few moves**: https://medium.com/@ayogun/push-swap-the-least-few-moves-81397b71485c

### Videos
* **10 Sorting Algorithms Easily Explained**: https://www.youtube.com/watch?v=rbbTd-gkajw

## 🤖 Use of AI

As required by the subject, here is the disclosure of AI usage for this project:

I used AI tools (**Gemini**) strictly as a learning assistant and private tutor to deepen my understanding of C fundamentals.

* **Conceptual Learning**: I engaged in dialogue with AI to fully grasp how Linked Lists, Structures, and Pointers operate at a low level in memory.
* **Documentation**: I used these explanations to build my own comprehensive course notes on Notion, ensuring I retained the knowledge for future projects.
* **Logic Visualization**: AI helped me visualize how stack operations modify the linked list pointers, but the code implementation and the logic of the Chunk algorithm are my own.