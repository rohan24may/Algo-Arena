class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        long long left=0;
        long long right=nums.size()-1;
        long long count=0;
        while(left<right){
            long long sum=nums[left]+nums[right];

            if(sum==k){
                count++;
                left++;
                right--;
            }
            else if(sum<k){
                left++;
            }
            else{
                right--;
            }
        }
        return count;
    }
    
};