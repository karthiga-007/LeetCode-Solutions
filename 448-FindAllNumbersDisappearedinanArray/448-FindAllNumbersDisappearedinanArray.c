// Last updated: 12/15/2026, 3:33:20 PM
1int* findDisappearedNumbers(int* nums, int numsSize, int* returnSize) {
2
3    int h[numsSize + 1];
4
5    for(int i = 0; i <= numsSize; i++) {
6        h[i] = 0;
7    }
8
9    // Count frequencies
10    for(int i = 0; i < numsSize; i++) {
11        h[nums[i]]++;
12    }
13
14    // Allocate memory for answer
15    int *ans = malloc(numsSize * sizeof(int));
16    int k = 0;
17
18    // Find missing numbers
19    for(int i = 1; i <= numsSize; i++) {
20        if(h[i] == 0) {
21            ans[k] = i;
22            k++;
23        }
24    }
25
26    *returnSize = k;
27    return ans;
28}