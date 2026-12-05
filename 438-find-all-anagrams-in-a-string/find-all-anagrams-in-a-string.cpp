class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int n=s.size();
        int k=p.size();
        vector<int>freq1(26,0);
        vector<int>freq2(26,0);

        vector<int>ans;

        if(n < k) return ans;

        for(int i=0;i<k;i++){
            freq1[p[i]-'a']++;
            freq2[s[i]-'a']++;
        }

        if(freq1==freq2) ans.push_back(0);

        for(int i=k;i<n;i++){
            freq2[s[i]-'a']++;;
            freq2[s[i-k]-'a']--;

            if(freq1==freq2) ans.push_back(i-k+1);
        }

        return ans;
    }
};