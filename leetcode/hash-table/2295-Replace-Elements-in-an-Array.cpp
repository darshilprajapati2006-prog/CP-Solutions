class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {

        unordered_map<int, int> mp;
        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }
        for(auto &p : operations) {
            int oldVal = p[0];
            int newVal = p[1];
            int idx = mp[oldVal];
            nums[idx] = newVal;
            mp.erase(oldVal);
            mp[newVal] = idx;
        }
        return nums;
    }
};