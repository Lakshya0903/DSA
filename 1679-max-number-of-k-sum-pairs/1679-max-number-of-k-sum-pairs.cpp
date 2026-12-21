
class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        unordered_map<int, int> m;

        for (int i = 0; i < nums.size(); i++) {
            int a = nums[i];
            m[a]++;
        }

        int ans = 0;

        for (int i = 0; i < nums.size(); i++) {
            int a = nums[i];
            int b = k - a;

            if (m.contains(b)) {
                if (m[b] > 0 && m[a] > 0) {
                    if (a == b) {
                        if (m[b] >= 2) {
                            m[b]--;
                            m[a]--;
                            ans++;
                        }
                    } 
                    else {
                        m[b]--;
                        m[a]--;
                        ans++;
                    }
                }
            }
        }

        return ans;
    }
};
