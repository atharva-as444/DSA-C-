class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
    
  unordered_map<int,int>mp;

  for(auto it : bulbs){
    mp[it]++;
  }
   
vector<int>fin;
  for(auto it : mp){
     if(it.second % 2 == 0){continue;}
     else {fin.push_back(it.first);}
  }


sort(fin.begin(), fin.end());

return fin;
    }
};