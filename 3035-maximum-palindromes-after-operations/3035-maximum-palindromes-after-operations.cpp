class Solution {
public:
    int maxPalindromesAfterOperations(vector<string>& words) {
        int n = words.size();
        int ans = 0;

        vector<int>freq(26,0);
        vector<int>temp;

        for(int i=0;i<n;i++){
            string word = words[i];
            temp.push_back(word.size());

            for(int j=0;j<word.size();j++) freq[word[j]-'a']++;
        }

        int even=0,odd=0;
        for(int i=0;i<26;i++){
            even += (freq[i]%2==0)? freq[i]:freq[i]-1;
            odd += (freq[i]%2==0)? 0:1;
        }

        sort(temp.begin(),temp.end());

        for(int i=0;i<n;i++){

            int x = temp[i];

            if(x%2!=0){
                if(odd>0) odd--;
                else if(even>0) even--;
                x--;
            }

            if(x<=even){
                even-=x;
                ans++;
            }
        }
        return ans;
    }
};