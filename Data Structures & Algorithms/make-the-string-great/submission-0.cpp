class Solution {
public:
    string makeGood(string s) {
        if (s.size() == 0 || s.size() == 1) return s;
        bool removed = false;

        for (int i = 1; i < s.size(); i++) {
            char prev = s[i - 1];
            char curr = s[i];
            if (abs(prev - curr) == 32) {
                s.erase(i - 1, 2);
                removed = true;
                break;
            }
        }
        if (removed) return makeGood(s);
        return s;
    }
};
