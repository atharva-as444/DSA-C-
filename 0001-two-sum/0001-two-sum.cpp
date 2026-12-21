class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
vector<int>ans(2); 
    unordered_map<int,int>mp;

    for(int i=0; i<nums.size(); i++){
int first = nums[i];
int second = target - first;

if(mp.find(second) != mp.end()){
    ans[0] = i;
    ans[1] = mp[second];

}

 mp[first] = i;  
    }


return ans;
    }
};