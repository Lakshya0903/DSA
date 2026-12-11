class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.size() , n = t.size();
        vector<int> pre(m , -1);
        int j = 0;
        for(int i = 0 ; i < m ; i++){
            while(j < n && t[j] != s[i]) j++;
            if(j == n ) break;
            pre[i] = j;
            j++;
        }
        if(pre[m - 1] != -1) return true;
        vector<int> su(m , -1);

j = n - 1;
for(int i = m-1 ; i >= 0 ;i-- ){
    while( j >= 0 && t[j] != s[i])j--;
if(j < 0 ) break;
su[i] = j;
j--;
}
        for(int i = 0; i < m ; i++){
            int l = (i == 0) ? -1 : pre[i - 1];
            int r = (i == m - 1) ? n : su[i + 1];
            if(i > 0 && l == -1) continue;
            if(i < m - 1  && r == -1) continue;
            if(r - l >= 2) return true;
        }
        return false;
    }
};