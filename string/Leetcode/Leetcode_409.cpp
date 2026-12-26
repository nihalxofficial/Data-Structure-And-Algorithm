#include <iostream>
#include<vector>
using namespace std;

class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char, int>lower;
        unordered_map<char, int>upper;
        int count=0;
        bool odd=false;

        for(char c:s){
            if(c>='a'){
                lower[c]++;
            }else{
                upper[c]++;
            }
        }
        for(auto p:lower){
            if(p.second%2==0){
                count+=p.second;
            }else{
                count+= (p.second-1);
                odd=true;
            }
        }
        for(auto p:upper){
            if(p.second%2==0){
                count+=p.second;
            }else{
                count+= (p.second-1);
                odd=true;
            }
        }
        return odd ? count+1 : count;
    }
};