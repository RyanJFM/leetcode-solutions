# 0020 – Valid Parentheses

**Difficulty:** Easy  
**Topic:** Stack  
**Language:** C++

## Approach – Stack

A stack follows the **LIFO (Last In, First Out)** principle.

This is useful for matching parentheses because the most recently opened bracket must be the first one to close.

### Algorithm

1. Create a stack to store opening brackets.
2. Iterate through every character in the string.
3. If the character is an opening bracket, push it onto the stack.
4. If the character is a closing bracket:
   - Check whether the top of the stack contains the corresponding opening bracket.
   - If it doesn't match, return `false`.
   - Otherwise, pop the opening bracket.
5. After processing the entire string, check whether the stack is empty.

## Complexity Analysis

Let **n** be the length of the input string.

### Time Complexity: O(n)

- The algorithm iterates through the string exactly once.
- Each character is processed once.
- Stack operations (`push`, `pop`, and `top`) take O(1) time.

Therefore, the total time complexity is **O(n)**.

### Space Complexity: O(n)

- In the worst case, the input contains only opening brackets.
- All n characters will be pushed onto the stack.
- Therefore, the stack can grow to a maximum size of n.

Hence, the auxiliary space complexity is **O(n)**.

## Key Concepts

- Stack data structure
- LIFO (Last In, First Out)
- Nested structures
- Early termination