#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n=nums.size();
        vector<int>count(n,0);
        int repeating=0;
        int missing=0;
        for(int i=0; i<n; i++){
            count[nums[i]-1]++;
        }
        for(int i=0; i<count.size();i++){
            if(count[i]>1){
                repeating = i+1;
            }
            if(count[i]==0){
                missing = i+1;
            }
        }
        return {repeating, missing};
    }
};