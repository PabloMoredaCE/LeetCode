#include <unordered_set>

class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        // We insert both nodes, whoever appears twice is the center
        std::unordered_set<int> graph;
        for(int i = 0; i < edges.size(); i++) {
            // Insertion failed -> we can identify the existing node in the set
            for(int k = 0; k < edges[i].size(); k++) {
                if(!graph.insert(edges[i][k]).second) {
                    return edges[i][k];
                }
            }
        }
        return -1;
    }
};