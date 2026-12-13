class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int> set;
        if (n < 1)
            return false;
        while (n != 1) {
            if (set.find(n) != set.end()) {
                return false;
            }
            set.insert(n);

            long long sum = 0;
            while (n > 0) {

                sum = sum + (n % 10)*(n%10);
                n = n / 10;
            }
            n = sum;
        }

        return true;
    }
};
