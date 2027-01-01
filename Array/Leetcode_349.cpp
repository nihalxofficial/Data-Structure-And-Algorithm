#include <iostream>
#include<vector>
using namespace std;

class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> mp1, mp2;
        vector<int>ans;
        for(int v:nums1){
            mp1[v]++;
        }
        for(int v:nums2){
            mp2[v]++;
        }
        for(int i=0; i<nums1.size(); i++){
            int num = nums1[i];
            if(mp1[num]>=1 && mp2[num]>=1){
                ans.push_back(num);
                mp2.erase(num);
            }
        }
        // sort(ans.begin(), ans.end());
        // ans.erase(unique(ans.begin(), ans.end()), ans.end());
        return ans;
    }
};