class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
    
   sort(bulbs.begin(), bulbs.end());

vector<pair<int, bool>>curr;
   for(int i=0; i<bulbs.size(); i++){
    if(i == 0){curr.push_back({bulbs[i],false});}
    if(i > 0){
        if(bulbs[i-1] == bulbs[i]) continue;
        else {curr.push_back({bulbs[i],false});}
    }
   }



   for(int i=0; i<bulbs.size(); i++){
   
      for(auto &it : curr){
        if(bulbs[i] == it.first){
           it.second = !it.second;
        }
      }
   }



vector<int>fin;
for(auto it : curr){
    if(it.second){fin.push_back(it.first);}
}

sort(fin.begin(),fin.end());

return fin;    
    }
};