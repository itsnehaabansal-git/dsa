class Solution {
    void helper( vector<string>&v , int n , int oc , int cc, string s ){
        if(oc == n and cc == n){
            v.push_back(s);
            return;
        }

        if(oc < n ){
            helper(v,n , oc+1 ,  cc , s+ "(");
        }
        if(cc < oc){
            helper(v, n, oc, cc+1, s+")" );
        }
    }

public:
    vector<string> generateParenthesis(int n) {
        vector<string> v; // vector of string type 
        int oc = 0; //opening bracket count
        int cc = 0;  // closing bracket count
        helper(v , n , oc, cc, "");
        return v;
    }
};