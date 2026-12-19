// Last updated: 12/19/2026, 11:11:09 AM
1int countStudents(int* students, int studentsSize, int* sandwiches, int sandwichesSize) {
2    int count[2] = {0, 0};
3    for (int i = 0; i < studentsSize; i++) {
4        count[students[i]]++;
5    }
6
7    for (int i = 0; i < sandwichesSize; i++) {
8        if (count[sandwiches[i]] == 0) {
9            return sandwichesSize - i;
10        }
11        count[sandwiches[i]]--;
12    }
13
14    return 0;
15}