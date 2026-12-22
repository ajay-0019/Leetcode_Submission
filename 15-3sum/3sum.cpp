class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n=nums.size();
        set<vector<int>> ans;
        sort(nums.begin(),nums.end());
        for(int i=0;i<n-2;i++){
            if(nums[i] > 0) break;
            int target=-nums[i];
            int left=i+1;
            int right=n-1;
            while(right>left){
                if(nums[left]+nums[right]==target){
                    ans.insert({nums[i],nums[left],nums[right]});
                    left++;
                    right--;
                }else if(nums[left]+nums[right]<target){
                    left++;
                }else{
                    right--;
                }
            }
        }
        return vector<vector<int>>(ans.begin(),ans.end());
    }
};