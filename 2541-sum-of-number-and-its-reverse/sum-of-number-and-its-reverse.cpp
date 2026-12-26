class Solution {
public:
    bool sumOfNumberAndReverse(int num) {
        string sn = to_string(num);
        return verify(num, sn.size()) || (sn[0] == '1' && verify(num, sn.size() - 1));
    }

    bool verify(int num, int digit) {
        if (num == 0) return true;
        if (digit == 1)
            return num % 2 == 0 && num / 2 < 10;
        else if (digit == 2)
            return num % 11 == 0 && num / 11 < 19;
        else {
            if (num == 2 * pow(10, digit) - 1) return false;
            for (int i = 0; i < 2; ++i) {
                int res = num - (pow(10, digit - 1) + 1) * (10 * i + (num % 10));
                if (res < 0) continue;
                if (res == num) continue;
                res /= 10;
                if (verify(res, digit - 2)) return true;
            }
            return false;
        }
    }
};