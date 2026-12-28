class Solution {
public:
    int minPairSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        long left=0;
        long right = nums.size()-1;
        long maximum=0;

        while(left<right){
            long sum=nums[left]+nums[right];
            maximum=max(maximum,sum);
            left++;
            right--;
        }
        return maximum;
    }
};