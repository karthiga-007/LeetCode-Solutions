// Last updated: 12/15/2026, 3:20:17 PM
1int firstUniqChar(char* s) {
2    int h[26] = {0};
3
4    
5    for(int i = 0; i < strlen(s); i++) {
6        h[s[i] - 'a']++;
7    }
8
9    
10    for(int i = 0; i < strlen(s); i++) {
11        if(h[s[i] - 'a'] == 1) {
12            return i;
13        }
14    }
15
16    return -1;
17}