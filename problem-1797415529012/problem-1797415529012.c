// Last updated: 12/16/2026, 3:35:29 PM
1
2int minSubArrayLen(int target, int* nums, int numsSize) {
3
4    int sum = 0;
5    int len = 0;
6    int min = numsSize + 1;
7    int j = 0;
8
9    for(int i = 0; i < numsSize; i++) {
10
11        sum += nums[i];
12
13        while(sum >= target) {
14
15            len = i - j + 1;
16
17            if(len < min) {
18                min = len;
19            }
20
21            sum = sum - nums[j];
22            j++;
23        }
24    }
25
26    if(min == numsSize + 1) {
27        return 0;
28    }
29
30    return min;
31}
32