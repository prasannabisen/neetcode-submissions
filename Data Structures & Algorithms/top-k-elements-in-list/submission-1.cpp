class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<pair<int, int>> pq;
        map<int, int>map;
        for(int it:nums){
            map[it]++;
        }
        for(auto it:map){
            pq.push(make_pair(it.second, it.first));
        }
        vector<int>result;
        while(k-- && !pq.empty()){
            auto top=pq.top();
            pq.pop();
            result.push_back(top.second);
        }
        return result;
    }
};
