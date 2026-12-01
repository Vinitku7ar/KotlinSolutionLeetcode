class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        //your code goes here
        int right=0;
        int left=0;
        int chance=0;
        int maxlen=0;
        while(right<nums.size()){
            int curr = nums[right];
            if(curr==0){
                chance++;
            }
            while(k<chance){
                if(nums[left]==0){
                    chance--;
                }    
                left++;
            }
           maxlen=max(maxlen,right-left+1);
            right++;
        }
        return maxlen;
    }
};