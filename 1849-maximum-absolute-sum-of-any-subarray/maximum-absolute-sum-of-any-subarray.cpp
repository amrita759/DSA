class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int bestending1 = nums[0];
        int bestending2 = nums[0];
        int ans1 = nums[0];
        int ans2 = nums[0];

        for(int i=1;i<nums.size();i++){
            int v1 = bestending1 + nums[i];
            int v2 = nums[i];
            bestending1 =max(v1,v2);
            ans1 = max(ans1, bestending1);

            int v3 = bestending2 + nums[i];
            int v4 = nums[i];
            bestending2 = min(v3,v4);
            ans2 = min(ans2 , bestending2);

         }
          return max(abs(ans1),abs(ans2));

    }
};