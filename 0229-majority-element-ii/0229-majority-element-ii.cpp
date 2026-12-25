class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {

        int n = nums.size();
        vector<int> ans;

        for(int i = 0; i < n; i++) {

            int count = 0;

            for(int j = 0; j < n; j++) {
                if(nums[i] == nums[j]) {
                    count++;
                }
            }

            bool already = false;

            for(int j = 0; j < ans.size(); j++) {
                if(ans[j] == nums[i]) {
                    already = true;
                }
            }

            if(count > n / 3 && already == false) {
                ans.push_back(nums[i]);
            }
        }

        return ans;
    }
};