class Solution {
public:
    bool canThreePartsEqualSum(vector<int>& arr) {
        int total_sum = 0;
        for (int num : arr) {
            total_sum += num;
        }
        
        if (total_sum % 3 != 0) return false;
        
        int target = total_sum / 3;
        int count = 0;
        int curr_sum = 0;
        
        for (int num : arr) {
            curr_sum += num;
            if (curr_sum == target) {
                count++;
                curr_sum = 0;
            }
        }
        
        return count >= 3;
    }
};