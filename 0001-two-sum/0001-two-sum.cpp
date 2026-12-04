class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int pos1;
        int pos2;
        int n=nums.size();
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if(nums[i]+nums[j]==target){
                    pos1=i;
                    pos2=j;
                    break;
                }
            }
        }
        return {pos1,pos2};
        
    }
};