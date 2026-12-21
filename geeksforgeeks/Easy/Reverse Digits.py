class Solution {
    public int reverseDigits(int n) {
        // code here
        int revers = 0;
        
        while(n>0){
            
            
            int digit =n %10;
            revers =revers *10 + digit;
            
            n =n/10;
            
        }
        
        
        return revers;
    }
}