class Solution {
public:
    int maxArea(vector<int>& heights) {
        int i = 0, j = heights.size()-1;
        int maxWater = 0;
        while( i <= j){
            int width = j-i;
            int height = min(heights[i], heights[j]);
            int water = width*height;

            maxWater = max(maxWater, water);
            if(heights[i] >= heights[j]) j--;
            else i++;
        }
        return maxWater;
    }
};
