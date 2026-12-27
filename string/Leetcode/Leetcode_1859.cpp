#include <iostream>
#include<vector>
using namespace std;

class Solution {
public:
    string sortSentence(string s) {
        int count=0;
        vector<string>ans(10);
        string temp;
        for(char c:s){
            if(c == ' '){
                int pos= temp[temp.size()-1]-'0';
                temp.pop_back();
                ans[pos]=temp;
                count++;
                temp.clear();
            }else{
                temp+=c;
            }
        }
        int pos= temp[temp.size()-1]-'0';
        temp.pop_back();
        ans[pos]=temp;
        count++;
        temp.clear();

        for(int i=1; i<=count; i++){
            temp+=ans[i];
            temp+=' ';
        }
        temp.pop_back();
        return temp;
    }
};