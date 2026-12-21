class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {

        int rank[26];

        // Store the rank of each character
        for (int i = 0; i < 26; i++) {
            rank[order[i] - 'a'] = i;
        }

        // Compare adjacent words
        for (int i = 0; i < words.size() - 1; i++) {

            const string& w1 = words[i];
            const string& w2 = words[i + 1];

            int len = min(w1.size(), w2.size());

            int j = 0;

            // Compare matching characters
            while (j < len && w1[j] == w2[j]) {
                j++;
            }

            // Check prefix condition
            if (j == len) {

                if (w1.size() > w2.size()) {
                    return false;
                }
            }

            // Compare first different characters
            else {

                if (rank[w1[j] - 'a'] >
                    rank[w2[j] - 'a']) {

                    return false;
                }
            }
        }

        return true;
    }
};