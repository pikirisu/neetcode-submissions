class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string common = strs[0];
        for(int i=1; i<strs.size(); i++){
            string curr = strs[i];
            string new_common = "";

            int k = 0;
            int l = 0;

            while(k<common.size() && l<curr.size() && common[k]==curr[l]){
                new_common+=curr[l];
                k++;
                l++;
            }

            common = new_common;
        }

        return common;
    }
};