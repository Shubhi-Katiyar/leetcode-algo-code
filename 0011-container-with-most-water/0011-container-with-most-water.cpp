class Solution {
public:
    int maxArea(vector<int>& height) {
        int left=0;
        int right=height.size()-1;
        int ans=0;
        while(left<right){
           int ht=min(height[left],height[right]);
           int wt=right-left;
           int water=ht*wt;
           ans=max(ans,water);
           if(height[left]<height[right]){
            left++;
           }
           else{
            right--;
           }
        }
        return ans;
    }
};