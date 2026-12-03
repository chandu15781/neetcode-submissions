class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.length();
        int l=0;
        set<char>s1;
        int maxl=0;
        for(int r=0;r<n;r++){
            if(s1.find(s[r])!=s1.end()){
               
                while(l<n && s1.find(s[r])!=s1.end()){
                    s1.erase(s[l]);
                    l++;
                }
            }
            s1.insert(s[r]);
            maxl=max(maxl,r-l+1);

        }
        return maxl;
        
    }
};
