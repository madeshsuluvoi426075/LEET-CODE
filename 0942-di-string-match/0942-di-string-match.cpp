#include <vector>
#include <string>

class Solution {
public:
    std::vector<int> diStringMatch(std::string s) {
        int n = s.length();
        int low = 0;
        int high = n;
        std::vector<int> perm(n + 1);

        for (int i = 0; i < n; ++i) {
            if (s[i] == 'I') {
                perm[i] = low++;
            } else {
                perm[i] = high--;
            }
        }
        
        perm[n] = low; // low == high at this point
        return perm;
    }
};