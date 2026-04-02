*This project has been created as part of the 42 curriculum by kong.*

# PUSH SWAP
## Description
The **Push Swap** project starts with a stack (named `a`) of random number with unique negative and/or positive integers. We also given a second stack (named `b`) which is empty.

### The Goal
To sort the numbers containing in stack `a` in ascending order using only a specific set of operations (i.e. swapping, pushing, rotating, and reverse rotating) while minimizing the total number of instructions required to complete the sort.

### Allowed Operations
- `sa`, `sb`, `ss` — swap top elements of `a` , `b` or both.
- `pa`, `pb` — push between stacks.
- `ra`, `rb`, `rr` — rotate (top → bottom)
- `rra`, `rrb`, `rrr` — reverse rotate (bottom → top)

### Approach Overview
This implementation utilizes the **Turk Algorithm** (greedy approach) to calculate the "cheapest" node to push from stack `a` to stack `b`, sort them in descending order in `b`, and then push them back to stack `a` in the correct ascending order.

For more details on cost computation for each node, see section - **Technical Choices**.

1. **Forward Phase (a → b)**
   - Push elements from stack `a` to `b`.
   - For each element in `a`, compute the cost to move it to its correct position in `b`.
   - Select the element with least cost (moves required to shift to the top of stack and push to `b`).

2. **Small Sort**
   - When only 3 elements remain in `a`, apply a dedicated optimal sorting logic.

3. **Backward Phase (b → a)**
   - Move elements back from `b` to `a`.
   - Similarly, for each element in `b`, compute the cost to move it to its correct position in `a`.
   - Select the element with least cost (moves required to shift to the top of stack and push to `a`)

4. **Final Alignment**
   - Rotate `a` so that the smallest element is at the top.


## Technical Choices
### Data Structure

- Doubly linked list for stacks (prev, next) - allows efficient rotate/reverse rotate operations

### Cost Calculation
Numbers in stack are arranged in *circular*, i.e. the number at the top shall ordered accordingly with the number at the bottom of stack.

Next, given a source node, we shall locate target node from target stack, depending on the intended order.

**To Build Ascending Order:**
- Select the next bigger node than the source node; else,
- Select the minimum node from target stack.
- For example:
```
# case A:
source node = 5
target stack = [9, 7, 12]
target node = 7 because it is the next bigger than source node.

# case B:
source node = 5
target stack = [3, 1, 2]
target node = 1 as next bigger does not exist, so picking the min node as target.
```

**To Build Descending Order:**
- Select the next smaller node than the source node; else
- select the maximum node from target stack.

Once the target node is located, we could compute the moves (rotation / reverse-rotation) required to shift the target node to the top of stack. Further, a combined operations (`rr`, `rrr`) can reduce moves when both source and target node are in the same rotation direction.



## Instructions
### Compilation
This project includes a `Makefile` to automate the compilation process. To compile the executable, simply run:

```bash
make
```

This will generate the executable:
```bash
./push_swap
```

### Usage
Pass numbers as arguments:
```bash
./push_swap 4 3 2 1
```

Or as a single string:
```bash
./push_swap "4 3 2 1"
```

### Output
The program prints a sequence of operations:
``` bash
rra
pb
ra
sa
pa
```



# Resources
### Documentation & References
- [The Turk Algorithm](https://medium.com/@ayogun/push-swap-c1f5d2d41e97)
- [Doubly Linked List](https://www.geeksforgeeks.org/dsa/doubly-linked-list/)


### AI Usage
AI tools (ChatGPT) were used as a learning assistant and code reviewer, specifically for:
- Reviewing edge cases and logic correctness.

- AI was not used to blindly generate full solutions, but rather to guide understanding.

- Validate implementation decisions.

- All core logic, implementation, and final decisions were written and verified manually.
