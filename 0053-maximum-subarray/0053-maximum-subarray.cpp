class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();

        if(n==0) return 0;


        long long CurrentSum = nums[0];
        long long maxSum = nums[0];

        for(int i = 1;i<n;i++){
            CurrentSum = max((long long) nums[i],CurrentSum + nums[i]);

            if(CurrentSum>maxSum){
                maxSum = CurrentSum;
            }
        }
        return maxSum;

    }
};