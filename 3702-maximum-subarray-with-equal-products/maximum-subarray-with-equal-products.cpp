class Solution {
public:
// basic read and do approch 

    int maxLength(vector<int>& nums) {
        int n = nums.size() ; 
        int ans = 0 ; 
        for(int i = 0 ; i < n ; i++) {
            int gcds = nums[i] ; 
            int lcms = nums[i] ; 

            int prod = 1 ; 
            for(int j = i ; j < n ; j++) {
                gcds = gcd(nums[j] , gcds) ; 
                lcms = lcm(nums[j] , lcms) ;

                prod *= 1LL * nums[j] ; 

                if(prod == 1LL * (gcds * lcms)) { 
                    ans = max(ans , j - i + 1) ; 
                } 
            }
        }
        return ans ; 
    }
};