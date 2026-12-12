class Solution {
public:
    int maxArea(vector<int>& height) {
         int n = height.size();
         int low = 0;
         int high = n - 1;
         int answer = 0;
         while (low < high) {
            int minHeight = min(height[low], height[high]);
            answer = max(answer, minHeight * (high - low));
            if (height[low] <= height[high]) {
                low++;
            } else{
                high--;
            }
         }
         return answer;
    }
};