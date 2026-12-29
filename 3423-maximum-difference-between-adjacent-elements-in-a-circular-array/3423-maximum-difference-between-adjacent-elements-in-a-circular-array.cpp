class Solution {
public:
    int maxAdjacentDistance(vector<int>& nums) {
   int n = nums.size();
    int diff = 0;

   for(int i=0; i<n-1; i++){
     int j=i+1;
       diff = max(diff, abs(nums[j] - nums[i]));
     }

diff = max(diff, abs(nums[0] - nums[n-1]));


return diff;
    }
};