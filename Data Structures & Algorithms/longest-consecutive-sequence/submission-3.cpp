class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());
        int ans = 0;

        for (int num : st) {
            
            // start only if num is the first element of sequence
            if (st.find(num - 1) == st.end()) {
                
                int currentNum = num;
                int len = 1;

                while (st.find(currentNum + 1) != st.end()) {
                    currentNum++;
                    len++;
                }

                ans = max(ans, len);
            }
        }

        return ans;
    }
};
