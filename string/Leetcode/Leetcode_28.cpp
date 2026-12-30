#include <iostream>
#include<vector>
using namespace std;

class Solution {
public:
    void findLps(vector<int>&lps, string s){
        int pre=0, suf=1;
        while(suf<s.size()){
            if(s[pre]==s[suf]){
                lps[suf]=pre+1;
                suf++;
                pre++;
            }else{
                if(pre==0){
                    suf++;
                }else{
                    pre=lps[pre-1];
                }
            }
        }
    }
    int strStr(string haystack, string needle) {
        vector<int>lps(needle.size(),0);
        findLps(lps, needle);
        int m=haystack.size(), n=needle.size();
        int first=0, second=0;
        while(first<m && second<n){
            if(haystack[first]==needle[second]){
                first++;
                second++;
            }else{
                if(second==0){
                    first++;
                }else{
                    second=lps[second-1];
                }
            }
        }
        if(second==needle.size()){
            return first-second;
        }else{
            return -1;
        }
    }
};