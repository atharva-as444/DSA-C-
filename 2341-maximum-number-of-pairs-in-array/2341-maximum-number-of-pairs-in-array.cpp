class Solution {
public:
    vector<int> numberOfPairs(vector<int>& nums) {
    
    unordered_map<int ,int>mp;

    for(int i=0; i<nums.size(); i++){
        mp[nums[i]]++;
    }
int pairs = 0;
int left = 0;

    for(auto it: mp){

int curr = it.second;

if(curr % 2 == 0){pairs+= curr /2;}
else if(curr == 1){left++;}

else{
    pairs+= (curr / 2);
    left++;
   }

    }

return {pairs, left};
    }
};