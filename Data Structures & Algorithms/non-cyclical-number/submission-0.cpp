class Solution {
public:
    bool isHappy(int n) {
        set<int> c;
        while (n != 1) {
            int sum = 0;
            while (n) {
                int dig = n % 10;
                sum += (dig*dig);
                n/=10;
            }
            n = sum;
            if (c.count(sum)) {
                return false;
            }
            c.insert(sum);
        }
        return true;
    }
};