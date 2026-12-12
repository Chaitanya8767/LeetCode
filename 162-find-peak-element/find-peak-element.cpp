class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n=nums.size(),i;
        int maxVal=0;
        for(int i=0;i<n;i++){
            if(nums[i]>nums[maxVal]){
                maxVal=i;
            }
        }
        return maxVal;
    }
};