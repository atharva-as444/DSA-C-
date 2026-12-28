class Solution {
public:
    int maximumValue(vector<string>& strs) {

    int mx = INT_MIN;
     
    for(int i=0; i<strs.size(); i++){
        int count =0;
        for(int j=0; j<strs[i].size(); j++){
            if(isdigit(strs[i][j])){count++;}
        }
        if(count == strs[i].size()){
                mx = max(mx, stoi(strs[i]));
        }
        else {mx = max(mx, (int)strs[i].size());}
    } 




return mx;
    }
};