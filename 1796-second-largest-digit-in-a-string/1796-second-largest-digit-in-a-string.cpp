class Solution {
public:
    int secondHighest(string s) {
        int one = -1;
        int two = -1;

        for (char c : s) {
            if (isdigit(c)) {
                int digit = c - '0';

                if (digit > one) {
                    two = one;
                    one = digit;
                } else if (digit < one && digit > two) {
                    two = digit;
                }
            }
        }

        return two;
    }
};