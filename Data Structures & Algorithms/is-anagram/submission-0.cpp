class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int> a (26,0);
        vector<int> b (26,0);

        if(s.size()!=t.size())return false;

        for(int i {};i<s.size();i++){
            a[s[i]-'a']++;
            b[t[i]-'a']++;
        }

        for(int i {};i<a.size();i++){
            if(a[i]!=b[i])return false;
        }
        return true;



        


    }
};
