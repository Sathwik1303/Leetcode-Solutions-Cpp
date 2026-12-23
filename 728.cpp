class Solution {
public:
    vector<int> selfDividingNumbers(int left, int right) {
        vector<int> ans;
        for (int i = left; i <= right; i++) {
            int loo = i, check = 0;
            while (loo > 0) {
                int sin = loo % 10;
                if (sin == 0 || i % sin != 0) {
                    check = 1;   
                    break;
                }
                loo = loo / 10;
            }
            if (check == 0)
                ans.push_back(i);
        }
        return ans;
    }
};