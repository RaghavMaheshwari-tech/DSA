class Solution {
public:
    vector<string> wordSubsets(vector<string>& words1, vector<string>& words2) {
        vector<string>ans;

        vector<int>freq(26,0);

        for(int i=0;i<words2.size();i++){
            string word = words2[i];
            unordered_map<char,int>w;

            for(int j=0;j<word.size();j++){
                w[word[j]]++;
            }

            for(auto [ch,val]:w){
                freq[ch-'a'] = max(freq[ch-'a'],val);
            }
        }

        for(int i=0;i<words1.size();i++){
            string word = words1[i];

            unordered_map<char,int>w;

            for(int j=0;j<word.size();j++){
                w[word[j]]++;
            }

            bool ok = 1;

            for(int i=0;i<26;i++){
                if(freq[i]>0 && !(w['a'+i]>=freq[i])){
                    ok=0;
                    break;
                }
            }

            if(ok) ans.push_back(word);
        }

        return ans ;
    }
};