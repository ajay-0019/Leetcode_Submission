class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int sum=0;
        int count=0;
        unordered_map<int,int> mp;
        mp[0]=1;
        for(int num:nums){
            sum+=num;
            int remaining=sum-k;
            if(mp.find(remaining)!=mp.end()){
                count+=mp[remaining];
            }
            mp[sum]++;
        }
        return count;
    }
};