#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    bool checkIfPangram(string s) {
        transform(s.begin(), s.end(), s.begin(), ::tolower);
        unordered_map<char, int>st;
        bool ans=true;
        for(char c='a'; c<='z'; c++){
            st[c]=0;
        }
        for(char c:s){
            if(st.find(c)!=st.end()){
                st[c]++;
            }
        }

        for(auto c:st){
            if(c.second==0){
                ans=false;
                return false;
            }
        }
        return ans;
    }
};