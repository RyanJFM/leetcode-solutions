## Time & Space complexity

### N = Number of strings in strs.
### M = Length of the shortest string.

## Finding the shortest string

```
    int smallest_element_size = strs[0].size();

    for (const string &x : strs) {
        if (x.size() < smallest_element_size) {
            smallest_element_size = x.size();
        }
    }
```

Number of iterations is N then 
### Time complexity is O(N)
### Space complexity is O(1) 
because we only store one integer

### Initialising variables

```
    int matching_size = 0;
    int flag = 0;
    int i = 0;
    char current_character = '\0';
```

### Time complexity: O(1)
### Time complexity: O(1)
### Space complexity: O(1)

### nested loops

```
for (int j = 0; j < smallest_element_size; j++) {

    for (const string &x : strs) {

        if (current_character == '\0') {
            current_character = x[i];
            continue;
        }

        if (current_character != x[i]) {
            flag = 1;
            break;
        }
    }

    // ...
}
```

for every outer loop the inner loop also runs
Time complexity: O(N × M)

code has a break when it finds a mismatch.
That can make it faster in practice, but for Big-O analysis, we consider the worst-case scenario.
The worst case occurs when every string has the same prefix up to the end of the shortest string.

### Returning the prefix

```
    return strs[0].substr(0, matching_size);
```

The substr() function internally takes 

### Time complexity of O(M)


I used fixed number os variables 
```
    int smallest_element_size;
    int matching_size;
    int flag;
    int i;
    char current_character;
```
didn't create another vector, another array, or a data structure that grows with the input.

P.S.

```
    for (const string &x : strs)
```

I'm using a reference (&) rather than copying each string.not creating copies of the input strings

Therefore:

Auxiliary Space Complexity: O(1)
However, substr() creates a new string.

In the worst case, that returned string can contain M characters.

Therefore:
Output Space Complexity: O(M)

Final 

## Total Time complexity is 
### O(NM + N + M) = O(NM) 

## Auxiliary Space Complexity
### O(1)

## Output Space Complexity:
### O(M)
