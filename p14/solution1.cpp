//
// Created by hp on 1/30/2026.
//
class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {

        string prefix="";

        for (int i=0;i<strs[0].length();i++){
            char temp = strs[0][i];

            for (int j=1;j<strs.size();j++){

                if (i >= strs[j].length() || strs[j][i] != temp){
                    return prefix;
                }

            }
            prefix +=temp;

        }
        return prefix;



    }
};