#include <iostream>
#include<vector>
using namespace std;

class Solution {
public:
    string sortVowels(string s) {
        vector<int>lower(26,0);
        vector<int>upper(26,0);
        string ans;

        for(char &c:s){
            if(c=='a' || c=='e' || c=='i' || c=='o' || c=='u'){
                lower[c-'a']++;
                c='#';
            }else if(c=='A' || c=='E' || c=='I' || c=='O' || c=='U'){
                upper[c-'A']++;
                c='#';
            }
        }

        for(int i=0; i<26; i++){
            char c = i+'A';
            while(upper[i]){
                ans+=c;
                upper[i]--;
            }
        }
        for(int i=0; i<26; i++){
            char c = i+'a';
            while(lower[i]){
                ans+=c;
                lower[i]--;
            }
        }

        int pos=0;
        for(int c=0; c<s.size(); c++){
            if(s[c]=='#'){
                s[c]=ans[pos];
                pos++;
            }
        }
        return s;
    }
};