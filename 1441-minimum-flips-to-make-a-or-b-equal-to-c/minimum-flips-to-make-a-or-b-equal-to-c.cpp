
class Solution {
public:
    int minFlips(int a, int b, int c) {
        int count = 0;

        while (a > 0 || b > 0 || c > 0) {

            int bitA = a % 2;
            int bitB = b % 2;
            int bitC = c % 2;

            if (bitC == 1) {
                if (bitA == 0 && bitB == 0) {
                    count++;
                }
            }
            else {
                count += bitA + bitB;
            }

            a = a / 2;
            b = b / 2;
            c = c / 2;
        }

        return count;
    }
};
