class Solution {
public:
    
    int maxProduct(vector<int>& nums) {
        int curmin=1,curmax=1;
        int res=INT_MIN;
        for(int num:nums){
            int temp=curmax*num;

            curmax=max(max(curmin*num,curmax*num),num);
            curmin=min(min(temp,curmin*num),num);
            res=max(res,curmax);

        }
        return res;
       
        
    }
};
