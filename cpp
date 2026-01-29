class Solution {
public:
    bool twoSum(vector<int>& arr, int x) {
        unordered_set<int> s;

        for (int num : arr) {
            if (s.count(x - num)) return true;
            s.insert(num);
        }
        return false;
    }
};
