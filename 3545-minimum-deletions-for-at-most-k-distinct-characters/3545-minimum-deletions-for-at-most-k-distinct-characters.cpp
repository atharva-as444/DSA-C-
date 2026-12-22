class Solution {
public:
    int minDeletion(string s, int k) {
    unordered_map<char,int>mp;

    for(int i=0; i<s.length(); i++){
        mp[s[i]]++;
    }


vector<pair<int,char>>arr;

  for(auto it : mp){
      arr.push_back({it.second, it.first});
  }
 
 int count  = 0;

sort(arr.begin(), arr.end());
if(arr.size() > k){
int n = arr.size();
    for(int i=0; i<n-k; i++){
        count+= arr[i].first; 
    }
}




return count;
    }
};