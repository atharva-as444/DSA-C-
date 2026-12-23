class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {

unordered_set<int>st(nums1.begin(), nums1.end());

sort(nums2.begin(), nums2.end());

vector<int>curr;

for(int i=0; i<nums2.size(); i++){
    if(i > 0 && nums2[i] == nums2[i-1])continue;
    else curr.push_back(nums2[i]);
}

vector<int>result;
for(int x : curr){
    if(st.find(x) != st.end()){
      result.push_back(x);
    }
}


return result;
    }
};