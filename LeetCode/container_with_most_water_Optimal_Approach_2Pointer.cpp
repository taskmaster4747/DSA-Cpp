#include<iostream>
#include<vector>

using namespace std;

class Solution{
public:
    int maxArea(vector<int>& height){

        int maxWater = 0;

        int leftP = 0, rightP = height.size()-1;

        while (leftP < rightP)
        {
            int w = rightP - leftP;
            int ht = min(height[leftP], height[rightP]);

            int currWater = w * ht;
            maxWater = max(maxWater, currWater);

            height[leftP] < height[rightP] ? leftP++ : rightP--;
        }
        return maxWater;
    }

};