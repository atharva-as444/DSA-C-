class Solution {
public:
    vector<string> uncommonFromSentences(string s1, string s2) {
    s1+= ' '; s2+= ' ';
    vector<string>c1;
    vector<string>c2;

string curr = "";
    for(int i=0; i<s1.length(); i++){
        if(s1[i] == ' '){
           c1.push_back(curr);
           curr = "";
        }
        else {curr+= s1[i];}
    }

     for(int i=0; i<s2.length(); i++){
        if(s2[i] == ' '){
           c2.push_back(curr);
           curr = "";
        }
        else {curr+= s2[i];}
    }





      unordered_map<string,int>mp;

      for(auto it : c1){
        mp[it]++;
      }
       for(auto it : c2){
        mp[it]++;
      }

vector<string>fin;
      for(auto it :mp){
         if(it.second == 1){fin.push_back(it.first);}
      }

return fin;
    }
};