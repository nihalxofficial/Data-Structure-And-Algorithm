#include <iostream>
#include<vector>
using namespace std;

class Solution {
public:
    int trap(vector<int>& height) {
        int maxLeft=0, maxRight=0, water=0, n=height.size();
        int maxHeight=height[0], index=0;
        for(int i=1; i<n; i++){
            if(height[i]>maxHeight){
                maxHeight=height[i];
                index=i;
            }
        }
        for(int i=0; i<index; i++){
            maxLeft= max(maxLeft, height[i]);
            int support = min(maxHeight, maxLeft);
            if(support-height[i]>0){
                water+= support-height[i];
            }
        }
        for(int i=n-1; i>index; i--){
            maxRight = max(maxRight, height[i]);
            int support = min(maxHeight, maxRight);
            if(support -height[i]>0){
                water+=support-height[i];
            }
        }
        return water;
    }
};