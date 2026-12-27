class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded = "";
        for(auto i :strs){
            int len = i.size();
            encoded +='s'+to_string(len)+"e"+i;
        }
        return encoded;
    }

    vector<string> decode(string s) {
        vector<string> ans {};
        for(int i {};i<s.size();i++){
            int len = 0;
            if(s[i]=='s'){
                string len_s = "";
                int j = i+1;
                while(s[j]!='e'){
                    len_s +=s[j];
                    j++;
                }

                len = stoi(len_s);
                string s2 = "";
                for(int k = j+1;k<=j+len;k++){
                    s2+=s[k];
                }
                ans.push_back(s2);
                i=j+len;
            }
        }
        return ans;
    }
};
