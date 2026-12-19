class Solution {
    public int product(int arr[]) {
        // code here
        final long MOD = 1000000007L;
        long count =1;
        for(int  i=0 ;i<arr.length;i++){
            count = (count * arr[i]) % MOD;
           
            
        }
       return (int) count;
    }
}