class Solution {
public:
    int secondHighest(string s){
        vector<int> m(10);
        for(char c : s){
            if(c <= '9' && c >= '0'){
                int a = c - '0';
            m[a]++;
            }
        }
        bool f = false;
        int ans = 11;
        for(int i = 9 ; i >= 0 ; i--){
            if(m[i] > 0){
                if(!f){
                    f = true;
                }
                else{
                    ans = i;
                    break;
                }
            }
        }
        if(ans == 11) return -1;
        return ans;
    }
};