class Solution {
  public:
    void recurPermute(int index, string &s, vector<string> &res){
        if(index==s.length()){
            res.push_back(s);   
            return;
        }
        for(int i=index;i<s.length();i++){
            swap(s[index],s[i]);
            recurPermute(index+1,s,res);
            swap(s[index],s[i]);
        }
    }
    vector<string> permutation(string& s) {
        // code here
        vector<string> res;
        recurPermute(0, s, res);
        sort(res.begin(), res.end());
        return res;
    }
};