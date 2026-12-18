class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        long long xorr = 0;
        
        for(int i = 0 ; i< nums.size(); i++){
            xorr = xorr ^ nums[i]; // array mie 14 aur 4 diff tha baki sab pairs they 
            // toh  14 ^ 4 = 10
        }
           int b1 = 0;
           int b2 = 0;
          long long  rightmost = (xorr & (-xorr)) ;
          //identifying the diff bit in them since diff numbers min ek bit diff hogi 
          
          for(int i = 0 ; i< nums.size(); i++){

            if(nums[i] & rightmost){
                b1= b1 ^ nums[i];
            }
            else{
                 b2= b2 ^ nums[i];
            }
          }
            return {b1, b2};
        }
      
    
};