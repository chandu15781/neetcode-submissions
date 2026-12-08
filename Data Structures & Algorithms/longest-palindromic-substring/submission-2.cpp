class Solution {
public:
    
    string longestPalindrome(string s) {
        
        int n=s.length();
        string ans="";
        //odd length
        int start=0;
        int maxlen=1;
        for(int i=0;i<n;i++){
            int left=i,right=i;
            
            while(right<n && left>=0 && s[left]==s[right]){
            int len=right-left+1;
            if(len>maxlen){
                start=left;
                maxlen=len;
            }
                
                    left--;
                    right++;

                
                
            }
            
        }
        // even length
         for(int i=0;i<n;i++){
            int left=i,right=i+1;
            
            while(right<n && left>=0 && s[left]==s[right]){
            int len=right-left+1;
            if(len>maxlen){
                start=left;
                maxlen=len;
            }
                
                    left--;
                    right++;
                
            }
                
               
            
        }




        

       return s.substr(start,maxlen); 
    }
};
