class Solution {
public:
    int maxArea(vector<int>& height) {
        int n=height.size();
        int left=0;
        int right=n-1;
        int area=0;
        while(right>left){
            if((right-left)*min(height[left],height[right])>area){
                area=(right-left)*min(height[left],height[right]);
            }
            if(height[left]<height[right]){
                left++;
            }else{
                right--;
            }
        }
        return area;
    }
};