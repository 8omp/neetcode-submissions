class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size())
        {
            return false;
        }
        unordered_map<char, int> freq;
        freq.reserve(26); // lowercase English only

        for (char c : s)
        {
            freq[c]++;
        }

        for (char c : t)
        {
            auto it = freq.find(c);
            if(it == freq.end()){
                return false;
            }

            it->second--;
            if(it->second < 0){
                return false;
            }
        }

        return true;
    }
};
