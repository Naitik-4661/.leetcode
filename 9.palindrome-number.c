/*
 * @lc app=leetcode id=9 lang=c
 *
 * [9] Palindrome Number
 */
//x=121
// @lc code=start
bool isPalindrome(int x) {
    long long rem,rev=0;
    int num=x;
    
    for(x;x>0;x/=10){
        rem=x%10;
        rev=rev*10+rem;
    }
    if(num==rev){
        return true;
    }
    return false;
}
// @lc code=end

