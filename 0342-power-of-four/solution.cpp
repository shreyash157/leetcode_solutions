class Solution {
public:
    bool isPowerOfFour(int n) {
        if(n<=0) return false;
        double val = log10(n)/log10(4);
        return ceil(val) == floor(val);
    }
};
