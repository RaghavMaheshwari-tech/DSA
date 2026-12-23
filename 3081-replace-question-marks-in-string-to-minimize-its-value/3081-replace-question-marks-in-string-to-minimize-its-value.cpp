class Solution {
public:
    string minimizeStringValue(string s) {
        int n = s.size();
        vector<int>freq(26,0);

        for(int i=0;i<n;i++){
            if(s[i]!='?'){
                freq[s[i]-'a']++;
            }
        }

        
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>> >pq;

        for(int i=0;i<26;i++) pq.push({freq[i],i});

        string ans;
        string temp;

        for(int i=0;i<n;i++){
            if(s[i]!='?') ans.push_back(s[i]);
            else{
                auto [val, a] = pq.top();
                pq.pop();

                temp.push_back('a'+a);
                ans.push_back('#');
                pq.push({val+1,a});
            }
        }

        sort(temp.begin(),temp.end());

        int start=0;
        for(int i=0;i<n;i++){
            if(ans[i]=='#'){
                ans[i]= temp[start++];
            }
        }

        return ans;
    }
};