#include <iostream>
#include<vector>
using namespace std;

class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        unordered_map<string, int>freq1, freq2;
        int count=0;
        for(string s:words1){
            freq1[s]++;
        }
        for(string s:words2){
            freq2[s]++;
        }
        for(int i=0; i<words1.size(); i++){
            string word = words1[i];
            if(freq1[word]==1 && freq2[word]==1){
                count++;
            }
        }
        return count;
    }
};