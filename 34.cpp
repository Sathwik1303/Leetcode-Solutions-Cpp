class Solution {
public:
    int finding(vector<int>& nums, int x) {
        int low=0,high=nums.size()-1;
        while (low<=high){
            int middle=low+(high-low)/2;
            if (nums[middle]<x)
                low=middle+1;
            else
                high=middle-1;
        }
        return low;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        int first=finding(nums,target);
        if (first==nums.size() || nums[first]!=target)
            return {-1,-1};
        int last=finding(nums,target+1)-1;
        return {first,last};
    }
};