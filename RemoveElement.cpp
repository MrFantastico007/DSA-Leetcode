class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int count = 0;
        for(auto i = 0;i<nums.size();i++){
            if(val == nums[i])
                count++;
        }
         nums.erase(remove(nums.begin(), nums.end(), val), nums.end());

        cout<<count;
        for (int n : nums)
            cout << n << " ";
        cout << "\n";
        return nums.size();
    }
};