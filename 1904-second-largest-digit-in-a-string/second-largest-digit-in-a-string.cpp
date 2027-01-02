class Solution {
public:
    int secondHighest(string s) {
        char ch1 = -1, ch2 = -1;

        for (auto& ch : s) {
            if (!isdigit(ch))
                continue;

            int num = ch - '0';

            if(num == ch1) continue;

            if (ch1 < num) {
                ch2 = ch1;
                ch1 = num;
            } else if (ch2 < num) {
                ch2 = num;
            }
        }

        return ch2;
    }
};