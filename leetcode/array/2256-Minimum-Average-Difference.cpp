class Solution {
public:
    int minimumAverageDifference(vector<int>& nums){
        long long mad = LLONG_MAX;
        int index=0;
        int n = nums.size();
        long long total = 0;
        for(int x : nums){
            total += x;
        }
        long long lsum = 0;
        for(int i=0;i<n;i++){
            lsum += nums[i];
            long long rsum = total - lsum;
            long long avg1 = lsum / (i+1);
            long long avg2 = (i == n - 1) ? 0 : rsum / (n - i - 1);
            long long diff = abs(avg1-avg2);
            if(diff<mad){
                mad = diff;
                index = i;
            }
        }
        return index;
    }
};