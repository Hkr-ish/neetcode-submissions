class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> v;
        sort(nums.begin(), nums.end());
        for(int i=0;i < (int)nums.size()-2 ;i++){
            if (i > 0 && nums[i] == nums[i-1]) continue;
            int l=i+1;
            int r=nums.size()-1;
            while(l<r){
                int sum = nums[i] + nums[l] + nums[r];
                if(sum > 0){
                    r--;
                }
                else if(sum <0){
                    l++;
                }
                else{
                    vector<int> v1={nums[i],nums[l],nums[r]};
                    v.push_back(v1);
                    while (l < r && nums[l] == v1[1]) l++;
                    while (l < r && nums[r] == v1[2]) r--;
                }
            }
        }
        return v;    
    }
};
