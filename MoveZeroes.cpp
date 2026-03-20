class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        unordered_map<int, int> freq;
        for (auto num : nums) {
            if (num == 0)
                freq[0]++;
        }

        nums.erase(remove(nums.begin(), nums.end(), 0), nums.end());
        for (auto i = 0; i < freq[0]; i++)
            nums.push_back(0);
        return;
    }
};