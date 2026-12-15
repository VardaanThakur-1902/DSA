class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxProd = nums[0];
        int minProd = nums[0];
        int result = nums[0];

        for(int i=1; i<nums.size(); i++){
            int curr = nums[i];

            int temp = maxProd;

            maxProd = max({curr, curr*maxProd, curr*minProd});
            minProd = min({curr, curr*temp, curr*minProd});

            result = max(result, maxProd);

        }
        return result;
        
    }
};