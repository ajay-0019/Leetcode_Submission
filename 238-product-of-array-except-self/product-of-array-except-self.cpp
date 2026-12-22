class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        long long product=1;
        int zero=0;
        for(int i=0;i<n;i++){
            if(nums[i]!=0){
                product*=nums[i];
            }else{
                zero++;
            }
        }
        vector<int> ans(n);
        if(zero>1){
            return ans;
        }
        for(int i=0;i<n;i++){
            if(zero==0){
                ans[i]=product/nums[i];
            }else{
                if(nums[i]!=0){
                    ans[i]=0;
                }else{
                    ans[i]=product;
                }
            }
        }
        return ans;
    }
};