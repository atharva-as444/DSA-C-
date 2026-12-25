class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {

    unordered_map<int,int>mp;

    for(int i=0; i<nums.size(); i++){
        if(nums[i] % 2 != 0){continue;}
       else  mp[nums[i]]++;
    }  

int maxFreq = 0;
int curr_element = INT_MAX;
    for(auto it : mp){
    
    if(it.second > maxFreq || (it.second == maxFreq && curr_element > it.first)){
        maxFreq = it.second;
    curr_element = it.first; 

    }
      
    }


return curr_element == INT_MAX ? -1 : curr_element;
    }
};