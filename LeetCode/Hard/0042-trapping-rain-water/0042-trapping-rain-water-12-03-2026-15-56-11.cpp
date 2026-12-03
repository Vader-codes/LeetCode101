class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int left = 0;
        int right = n-1;

        int l_max = height[0];
        int r_max = height[n-1];

        int water =0;
        while( left <= right){

            l_max = max(l_max, height[left]);
            r_max = max(r_max, height[right]);

            if(l_max < r_max){
                water+=(l_max - height[left]);
                left++;
            }
            else{
                water+=(r_max - height[right]);
                right--;
            }
        }

        return water;
    }
};