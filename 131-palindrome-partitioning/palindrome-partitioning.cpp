class Solution {
    bool ispalindrome(string temp){
        int i = 0;
        int j = temp.size()-1;
        while(i< j){
            if(temp[i] != temp[j]){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }

    void solve(int index , string s ,vector<string>&ds , vector<vector<string>>&ans ){
      if(index == s.size()){
        ans.push_back(ds);
          return;
      }

    for(int i = index ; i< s.size(); i++){
        string temp = s.substr(index ,i-index+1 );
        if(ispalindrome(temp)){
            ds.push_back(temp);
            solve(i+1, s, ds, ans);
            ds.pop_back();
        }
    }
    }
public:
    vector<vector<string>> partition(string s) {
        vector<string>ds;
        vector<vector<string>>ans;
        solve(0, s, ds, ans);
        return ans;
    }
};