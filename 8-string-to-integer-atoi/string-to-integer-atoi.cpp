class Solution {
public:
    int myAtoi(string s) {
        long long ans = 0;
        int i = 0;
        int sign = 1;
        while (i < s.size() and s[i] == ' ') {
            i++; // ignore space
        }

        if (i < s.size() and s[i] == '-') {
            sign = -1;
            i++;
        } else if (i < s.size() and s[i] == '+') {
            i++;
        }

        while ((i < s.size()) and s[i] >= '0' and s[i] <= '9') {
            ans = ans * 10 + (s[i] - '0');
          
            if (ans * sign > INT_MAX) {
                return INT_MAX;
            }

            if (ans * sign < INT_MIN) {
                return INT_MIN;
            }
              i++;
        }

        return ans * sign;
    }
};