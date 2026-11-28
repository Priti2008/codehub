class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        //int n=nums.size();
        // int maxsum=0;
        // int count=0;
        // for(int i=0;i<n;i++){
        //     if(nums[i]==1){
        //         count++;
        //         maxsum=max(maxsum,count);
        //     }else{
        //         count=0;
        //     }
        // }
       // return maxsum;
        int n=nums.size();
        int maxsum=0;
        int count=0;
        for(int i=0;i<n;i++){
            if(nums[i]==1){
                count++;
                maxsum=max(maxsum,count);
            }
            else{
                count=0;
            }
        }
        return maxsum;
    }
};