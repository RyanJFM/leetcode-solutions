# 21. Merge Two Sorted Lists

## Algorithm

The solution merges two already sorted linked lists by rearranging their existing node connections (`next` pointers).

1. **Handle edge cases:**
   - If both lists are empty, return `nullptr`.
   - If one list is empty, return the other list.
   - Handle cases where one or both lists contain only one node.

2. **Determine the starting node:**
   - Compare the first nodes of both lists.
   - Select the node with the smaller value as the head of the merged list.
   - Keep track of which list contains the starting node.

3. **Merge the remaining nodes:**
   - Use two temporary pointers to track the current candidates from each list.
   - Use a `current_ptr` to track the last node in the merged list.
   - Compare the values of the two candidate nodes.
   - Attach the smaller node to the merged list and advance the corresponding pointer.
   - Switch between the two lists using a flag to keep track of the active list.

4. **Attach the remaining nodes:**
   - When one list is exhausted, connect the remaining nodes of the other list to the merged list.

5. **Return the merged list:**
   - Return the original head pointer of the newly merged linked list.

The solution reuses the existing nodes instead of allocating a completely new linked list.

## Time Complexity

**O(n + m)**

Where:
- `n` is the number of nodes in the first linked list.
- `m` is the number of nodes in the second linked list.

Each node is traversed and processed at most once during the merging process.

## Space Complexity

**O(1) – Auxiliary Space**

The solution modifies the existing linked lists using pointers.

It only uses a fixed number of additional pointer variables and flags, regardless of the input size.

No additional linked list or dynamically allocated nodes are created.