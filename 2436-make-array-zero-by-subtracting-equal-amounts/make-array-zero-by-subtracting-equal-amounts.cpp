class Solution {
public:
    int minimumOperations(vector<int>& nums) {
        int n=nums.size();
        unordered_set<int> s;
        for(int i=0;i<n;i++){
            if(nums[i]!=0){
                s.insert(nums[i]);
            }
        }
        return s.size();
    }
};