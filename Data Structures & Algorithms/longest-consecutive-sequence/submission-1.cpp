class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int ans=0;
        for(int i=0; i< nums.size(); i++){
            int prev=i;
            int curr=i+1;
            int len=1;
            while(nums[curr] - nums[prev] ==1 || nums[curr]==nums[prev]){
                if(nums[curr]==nums[prev]){
                    len--;
                }
                len++;
                curr++;
                prev++;
            }
            ans = max(ans, len);
        }
        return ans;
        
    }
};
