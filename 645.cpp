class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        unordered_map<int,int>check;
        int a,b;
        for (auto &it:nums){
            if (check[it]==0)
                check[it]=1;
            else{
                a=it;
            }
        }
        for (int i=1;i<=nums.size();i++){
            if (check[i]==0){
                b=i;
                break;
            }
        }
        return {a,b};
    }
};