class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string , int> m;
        for(int i = 0 ; i < arr.size() ; i++){
            m[arr[i]]++;
        }
        vector<string> ans;
        for(string i : arr){
            if(m[i] == 1){
                ans.push_back(i);
            }
        }
        if(k > ans.size()) return "";
        return ans[k-1];
    }
};