class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        if (fruits.size() < 3) return fruits.size();

        unordered_map<int, int> m;
        int result = 0, start = 0; 
        int end = 1;
        m[fruits[start]]++;

        while (end < fruits.size()) {
            m[fruits[end]]++;
            while (m.size() > 2) {
                m[fruits[start]]--;
                if (m[fruits[start]] == 0) m.erase(fruits[start]);
                start++;
            }
            
            result = max({result, end - start + 1});
            end++;
        }

        return result;
    }
};