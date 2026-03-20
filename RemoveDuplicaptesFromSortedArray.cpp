class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        for(auto i = 0 ;i < nums.size()-1;)
        {
            int j = i;
            int k = i+1;
            if (nums[j] == nums[k])
            {
                nums.erase(nums.begin() + k);
            }
            else
                i++;
        }
        return nums.size();
    }
};