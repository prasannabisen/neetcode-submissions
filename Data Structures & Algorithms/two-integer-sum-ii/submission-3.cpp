class Solution {
public:
    vector<int> twoSum(vector<int>& number, int target) {
        unordered_map<int, int>map;
        for(int i=0; i<number.size(); i++){
            if(map.find(target-number[i])!=map.end()){
                return {map[target-number[i]], i+1};
            }
            map[number[i]]=i+1;
        }
        return {};
    }
};
