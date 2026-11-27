class Solution {
public:
    int maxArea(vector<int>& height) {
        int maxArea=0;
        int left=0;
        int right=height.size()-1;
        while(left<right){
            int width=right-left;
            int h=min(height[left], height[right]);
            int currArea=h*width;
            if(currArea>maxArea){
                maxArea=currArea;
            }
            if(h==height[left]){
                left+=1;
            }
            else{
                right-=1;
            }
        }
        return maxArea;
    }
};