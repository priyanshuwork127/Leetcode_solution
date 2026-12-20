class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans=0;
        for(int i=0;i<nums.size();i++){
            int mx=nums[i];
            int mi=nums[i];
            for(int j=i;j<nums.size();j++){
                mx=max(mx,nums[j]);
                mi=min(mi,nums[j]);
            ans+=mx-mi;
            }
        }
        return ans;
    }
};