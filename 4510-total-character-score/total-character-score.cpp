class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int arr[26] = {0};
        for(int i = 0 ; i < word.size() ; i++){
            arr[word[i] - 'a']++;
        }

        int score = 0;
        for(int i = 0 ; i < chars.size() ; i++){
            int index = chars[i] - 'a';
            score += min(arr[index] , limits[i]);
        }

        return score;
    }
};