class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> ret(2); // ret pair
        unordered_map<int, int> Pair;

        int index = 0;
        for (int n : nums)
        {
            int pcan = target - n;
            Pair[pcan] = index;
            index++;
        }

        index = 0;

        for (int n : nums)
        {
            auto it = Pair.find(n);
            if (it != Pair.end() && it->second != index)
            {
                ret[0] = index;
                ret[1] = it->second;
                break;
            }

            index++;
        }

        return ret;
    }
};
