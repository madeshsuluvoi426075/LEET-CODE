class Solution {
public:
    int minimumCost(vector<int>& cost) {
        // Sort in descending order
        sort(cost.rbegin(), cost.rend());
        
        int totalCost = 0;
        for (int i = 0; i < cost.size(); ++i) {
            // Skip every 3rd candy (0-indexed: 2, 5, 8...)
            if (i % 3 != 2) {
                totalCost += cost[i];
            }
        }
        
        return totalCost;
    }
};