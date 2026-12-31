class Solution {
public:
    int lengthOfLastWord(string s) {
        int n=s.length();
        int end=n-1;
        int ans=0;
        while (end >= 0 && s[end] == ' ') {
            end--;
        }

        while(end >=0 && s[end]!=' '){
            end--;
            ans++;
        }
        return ans;
    }
};