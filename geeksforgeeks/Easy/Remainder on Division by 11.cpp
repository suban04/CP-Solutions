class Solution {
    public int remainder(String s) {
        // code here
        int reminder  =0;
        for(int i=0;i<s.length();i++){
            
            int  digit = s.charAt(i) - '0';
            reminder  = (reminder  * 10 + digit) % 11;
        }
        return reminder ;
        
    }
};