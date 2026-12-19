// Last updated: 12/19/2026, 9:46:42 AM
1/**
2 * Note: The returned array must be malloced, assume caller calls free().
3 */
4int* dailyTemperatures(int* temperatures, int temperaturesSize, int* returnSize) {
5    // Initialize variables
6    int* stack = (int*)malloc(temperaturesSize * sizeof(int));
7    int* answer = (int*)malloc(temperaturesSize * sizeof(int));
8    int top = 0;
9
10    // Iterate through the temperatures array
11    for (int i = 0; i < temperaturesSize; ++i) {
12        // Check if the stack is not empty and current temperature is higher
13        while (top > 0 && temperatures[stack[top - 1]] < temperatures[i]) {
14            // Calculate waiting days and update answer
15            int index = stack[--top];
16            answer[index] = i - index;
17        }
18
19        // Push the current index onto the stack
20        stack[top++] = i;
21    }
22
23    // Set answer for remaining indices with no future warmer days to 0
24    for (int i = 0; i < temperaturesSize; ++i) {
25        if (answer[i] < 0) {
26            answer[i] = 0;
27        }
28    }
29
30    // Set the return size
31    *returnSize = temperaturesSize;
32
33    // Free the stack memory
34    free(stack);
35
36    // Return the final array of waiting days
37    return answer;
38}