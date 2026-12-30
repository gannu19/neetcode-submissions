class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string>st(wordList.begin(), wordList.end());
        queue<pair<string, int>>q;
        if(beginWord == endWord) return 0;
        q.push({beginWord, 1});
        st.erase(beginWord);
        while(!q.empty()){
            auto [word, steps] = q.front();
            q.pop();
            if(word == endWord) return steps;
            for(int i = 0;i<word.size();i++){
                string original = word;
                for(char ch = 'a' ; ch <='z';ch++){
                    original[i] = ch;
                    if(st.find(original) != st.end()){
                        st.erase(original);
                        q.push({original, steps+1});
                    }
                }
            }
        }
        return 0;
    }
};
