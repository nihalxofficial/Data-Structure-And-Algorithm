#include <iostream>
#include<vector>
using namespace std;

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        unordered_map<int, bool>mp;
        for(int i=0; i<bulbs.size(); i++){
            if(mp.find(bulbs[i])==mp.end()){
                mp[bulbs[i]]=true;
            }else{
                mp[bulbs[i]] = !mp[bulbs[i]];
            }
        }

        for(auto p:mp){
            if(p.second){
                ans.push_back(p.first);
            }
        }
        sort(ans.begin(), ans.end());
        return ans;
        
    }
};