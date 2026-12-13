class Solution {
public:
    void sum(vector<int>& nums,vector<int>& digitsum){
        for(int i=0;i<nums.size();i++){
            int dig=0;
            while(nums[i]>0){
                dig+=nums[i]%10;
                nums[i]/=10;
            }
            
            digitsum.push_back(dig);
            dig=0;
            
        }
    }
    long long countPairs(vector<int>& nums, int d) {
        unordered_map <int,int> m;
        long long count=0;
        vector<int> digitsum;
        sum(nums,digitsum);
        for(int i=0;i<nums.size();i++){
            int index=i-d;
            if(index>=0){
                m[digitsum[index]]++;
            }
            count+=m[digitsum[i]];
        }
        return count;
    }
};