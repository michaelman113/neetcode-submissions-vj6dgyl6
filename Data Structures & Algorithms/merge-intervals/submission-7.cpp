class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        vector<vector<int>> res;
        res.push_back(intervals[0]);
        int n = intervals.size();
        for (int i = 1; i < intervals.size(); i++) {
            if (res.back()[1] >= intervals[i][0]) {
                int oldLeft = res.back()[0], newRight = max(res.back()[1], intervals[i][1]);
                res.pop_back();
                res.push_back({oldLeft, newRight});
            } else {
                res.push_back(intervals[i]);
            }
        }
        return res;

    }
};
