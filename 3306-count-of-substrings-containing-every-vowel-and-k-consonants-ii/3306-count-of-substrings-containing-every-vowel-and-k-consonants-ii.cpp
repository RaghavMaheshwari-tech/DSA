class Solution {
public:

    bool is_it_vowel(char c){
        if(c=='a' || c=='e' || c=='i' || c=='o' || c=='u') return 1;
        return 0;
    }

    long long countOfSubstrings(string word, int k) {
        int n = word.size();

        if(k+5>n) return 0;

        vector<int>temp(n);
        int last_consonant=n;

        for(int i=n-1;i>=0;i--){
            temp[i] = last_consonant;

            if(!is_it_vowel(word[i])){
                last_consonant=i;
            }
        }

        vector<int>freq(26,0);
        long long ans =0;
        int start=0,end=0;
        int consonant=0,vowel=0;

        while(end<n){

            if(is_it_vowel(word[end])){
                if(freq[word[end]-'a']==0) vowel++;
                freq[word[end]-'a']++;
            }
            else consonant++;

            while(consonant>k){
                if(is_it_vowel(word[start])){
                    freq[word[start]-'a']--;
                    if(freq[word[start]-'a']==0) vowel--;
                }
                else consonant--;

                start++;
            }

            while(consonant==k && vowel==5){
                int idx = temp[end];
                ans+= idx-end;

                if(is_it_vowel(word[start])){
                    freq[word[start]-'a']--;
                    if(freq[word[start]-'a']==0) vowel--;
                }
                else consonant--;

                start++;
            }

            end++;
        }

        return ans;
        
    }
};