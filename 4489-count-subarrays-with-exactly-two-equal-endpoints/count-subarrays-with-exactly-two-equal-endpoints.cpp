class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int ans=0;
        unordered_map<int,int> freq;
        for(int x:nums){
            if(freq[x]>0){
                ans++;
            }
            freq[x]++;
        }
        return ans;
    }
};