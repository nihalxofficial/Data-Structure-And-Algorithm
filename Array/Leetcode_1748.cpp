#include <iostream>
#include<vector>
using namespace std;

class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        int sum=0;
        unordered_map<int, int>mp;
        for(int i=0; i<nums.size(); i++){
            mp[nums[i]]++;
        }
        for(auto p:mp){
            if(p.second==1){
                sum+=p.first;
            }
        }
        return sum;
    }
};