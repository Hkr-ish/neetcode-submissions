class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int l=0;
        int r=numbers.size()-1;
        vector<int> v(2,0);
        while(l<r){
            if((numbers[r]+numbers[l])>target){
                r--;
            }
            else if((numbers[r]+numbers[l])<target){
                l++;
            }
            else{
                v[0]=l+1;
                v[1]=r+1;
                return v;
            }
        }
        
        return v;  
    }
};
