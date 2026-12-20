class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        int mi = INT_MAX;
        int mx = INT_MIN;
        for(int i = 0 ; i < nums.size() ; i++){
            mi = nums[i];
            mx = nums[i];
            long long t = 0;
            for(int j = i ; j < nums.size() ; j++){
                if(nums[j] < mi) mi = nums[j];
                else if(nums[j] > mx) mx = nums[j];
                t += (mi - mx);
            }
            ans += t;
        }
        ans *= -1;
        return ans;
    }
};