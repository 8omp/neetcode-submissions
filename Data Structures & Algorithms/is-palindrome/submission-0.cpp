class Solution {
public:
    bool isPalindrome(string s) {
                int left = 0;
        int right = static_cast<int>(s.size()) - 1;

        while (left < right)
        {
            while (left < right)
            {
                if (isalnum(static_cast<unsigned char>(s[left])) != 0)
                {
                    break;
                }
                else
                {
                    ++left;
                }
            }

            while (left < right)
            {
                if (isalnum(static_cast<unsigned char>(s[right])) != 0)
                {
                    break;
                }
                else
                {
                    --right;
                }
            }

            s[left] = tolower(static_cast<unsigned char>(s[left]));
            s[right] = tolower(static_cast<unsigned char>(s[right]));
            if (s[left] != s[right])
            {
                return false;
            }
            else
            {
                ++left;
                --right;
            }
        }

        return true;
    }
};
