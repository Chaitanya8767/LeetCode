class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int i;
        int majority = nums[0];
        int votes = 1;
        int n = nums.size();

        for (i = 1; i < n; i++) {
            if (votes == 0) {
                majority = nums[i];
                votes = 1;
            }
            else if (majority == nums[i]) {
                votes++;
            }
            else {
                votes--;
            }
        }

        return majority;
    }
    };
