#include <iostream>
#include<vector>
using namespace std;

class Solution {
public:
    string intToRoman(int num) {
        unordered_map<int, string>onesPlace{
            {1, "I"},
            {2, "II"},
            {3, "III"},
            {4, "IV"},
            {5, "V"},
            {6, "VI"},
            {7, "VII"},
            {8, "VIII"},
            {9, "IX"}
        };
        unordered_map<int, string> tensPlace{
            {10, "X"},
            {20, "XX"},
            {30, "XXX"},
            {40, "XL"},
            {50, "L"},
            {60, "LX"},
            {70, "LXX"},
            {80, "LXXX"},
            {90, "XC"}
        };

        unordered_map<int, string> hundredsPlace{
            {100, "C"},
            {200, "CC"},
            {300, "CCC"},
            {400, "CD"},
            {500, "D"},
            {600, "DC"},
            {700, "DCC"},
            {800, "DCCC"},
            {900, "CM"}
        };

        unordered_map<int, string> thousandsPlace{
            {1000, "M"},
            {2000, "MM"},
            {3000, "MMM"}
        };
        int key=0, mult=1;
        int index = to_string(num).size()-1;
        string roman;
        string ans;
        while(index>=0){
            string s = to_string(num);
            key = (s[index] - '0') * mult;
            if(key>=1 && key<=9){
                roman=onesPlace[key];
                ans = roman+ans;
            }else if(key>=10 && key<=90){
                roman=tensPlace[key];
                ans = roman+ans;
            }else if(key>=100 && key <= 900){
                roman=hundredsPlace[key];
                ans = roman+ans;
            }else{
                roman=thousandsPlace[key];
                ans = roman+ans;
            }
            mult*=10;
            index--;

        }
        return ans;
    }
};