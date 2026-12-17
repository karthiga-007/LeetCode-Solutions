// Last updated: 12/17/2026, 11:36:07 AM
1struct ListNode* reverseList(struct ListNode* head) {
2    struct ListNode *prev = 0, *next = 0;
3
4    while (head) {
5        next = head->next; 
6        head->next = prev; 
7        prev = head;      
8        head = next;      
9        
10    }
11
12    return prev;
13}