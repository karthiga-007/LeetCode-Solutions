// Last updated: 12/19/2026, 10:07:16 AM
1int stj(int n)
2{
3    int sum = 0;
4
5    while(n > 0)
6    {
7        int digit = n % 10;
8        sum += digit * digit;
9        n = n / 10;
10    }
11
12    return sum;
13}
14
15bool isHappy(int n)
16{
17    int x = n;
18    int y = n;
19
20    while(1)
21    {
22        x = stj(x);
23        y = stj(stj(y));
24
25        if(x == 1 || y == 1)
26            return true;
27
28        if(x == y)
29            return false;
30    }
31}