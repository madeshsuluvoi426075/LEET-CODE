#include <vector>
#include <algorithm>

class Solution {
public:
    int findContentChildren(std::vector<int>& g, std::vector<int>& s) {
        std::sort(g.begin(), g.end());
        std::sort(s.begin(), s.end());

        int childIdx = 0;
        int cookieIdx = 0;

        while (childIdx < g.size() && cookieIdx < s.size()) {
            if (s[cookieIdx] >= g[childIdx]) {
                // Cookie satisfies the child, move to next child
                childIdx++;
            }
            // Always move to the next cookie
            cookieIdx++;
        }

        return childIdx;
    }
};