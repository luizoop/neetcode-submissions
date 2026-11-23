class Solution {
public:
    int maxArea(vector<int>& heights) {
        int biggest_container = 0;
        int left = 0;
        int right = heights.size() - 1;
        while(left < right){
            int height = min(heights[left], heights[right]); 
            int width = right - left;
            if((height * width) > biggest_container){
                biggest_container = (height * width);
                cout << left; 
            }
            if(heights[left] > heights[right]){
                right--;
            }
            else if(heights[left] < heights[right]){
                left++;
            }
            else{
                left++;
            }
        }
        return biggest_container;
    }
};
