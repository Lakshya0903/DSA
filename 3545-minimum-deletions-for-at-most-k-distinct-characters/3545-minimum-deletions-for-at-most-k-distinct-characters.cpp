class Solution {
public:
    int minDeletion(string s, int k) { 
        vector<int> f(26 , 0);
        for(char c : s){
            int a = c - 'a';
            f[a]++;
        }
        sort(f.rbegin() , f.rend());
        int ans = 0;
        for(int i = k ; i < 26 ; i++){
            ans += f[i];
        }
        return ans;
    }
};