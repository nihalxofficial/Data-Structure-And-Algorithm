#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int findLucky(vector<int>& arr) {
        int n=arr.size();
        int lucky=-1;
        unordered_map<int, int>freq;
        for(int i=0; i<n; i++){
            if(freq.find(arr[i])!=freq.end()){
                freq[arr[i]]++;
            }else{
                freq[arr[i]]=1;
            }
        }
        for(auto p : freq){
            if(p.first == p.second){
                lucky = max(lucky, p.second);
            }
        }
        return lucky;
    }
};