class Solution {
public:
    string reverseWords(string s) {
        auto vowels = [](const string& w){
            return ranges::count_if(w , [](char c){
                return strchr("aeiou" , c);
            });
        };

        istringstream words(s);
        string first , w;
        words >> first;
        const auto target = vowels(first);

        string out = first;
        while(words >> w){
            if(vowels(w) == target)
            ranges::reverse(w);
            out.append(1 , ' ').append(w);
        }

        return out;
    }
};