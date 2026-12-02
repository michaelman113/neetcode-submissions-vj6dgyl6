class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        //store map of frequency
        //have priority queue min heap
        //pop k times
        unordered_map<int, int> freq;
        for (int i = 0; i < nums.size(); i++) {
            freq[nums[i]]++;
        }
        using PI = pair<int, int>;
        priority_queue<PI, vector<PI>, less<PI>> pq;
        for (const auto& [num, fre] : freq) {
            pq.push({fre, num});
        }
        vector<int> res;
        while (k > 0) {
            PI nex = pq.top(); pq.pop();
            res.push_back(nex.second);
            k--;
        }
        sort(res.begin(), res.end());
        return res;
    }
};
