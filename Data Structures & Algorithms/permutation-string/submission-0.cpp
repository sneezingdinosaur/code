class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        vector<int> need (26, 0);
        vector<int> have (26 , 0);

        for(char c : s1){
            need[c-'a']++;
        }

        for (int j = 0; j < s2.size(); j++) {
            have[s2[j] - 'a']++;
            if (j >= s1.size()) have[s2[j - s1.size()] - 'a']--;
            if (have == need) return true;
        }

        return false;
    }
};
