#include <iostream>
#include<vector>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, bool>hp;
        int len = 0;
        int p1=0, p2=0;
        while(p2<s.size()){
            if(hp.find(s[p2])==hp.end()){
                hp[s[p2]]=true;
                len= max(len, p2-p1+1);
                p2++;
            }else{
                while(s[p1]!=s[p2]){
                    hp.erase(s[p1]);
                    p1++;
                }
                hp.erase(s[p1]);
                p1++;
                len= max(len, p2-p1+1);
            }
        }
        return len;
    }
};