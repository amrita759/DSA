class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int sum = 0;

        int currMax = 0;
        int a1 = INT_MIN;

        int currMin = 0;
        int minAns = INT_MAX;

        for(int i=0;i<nums.size();i++){
            sum += nums[i];
        
          currMax = max(nums[i],currMax +nums[i]);
          a1 = max(a1,currMax);

          currMin = min(nums[i],currMin +nums[i]);
          minAns = min(minAns,currMin);
        }
          int a2 = sum - minAns;

          if(a1 < 0) return a1;
        
        return max(a1,a2);
    }
};