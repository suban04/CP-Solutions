class Solution {
    public int firstSearch(int[] arr, int k) {
        // Code Here
        int ans =-1; 
        
        for(int i =0 ; i<arr.length;i++ ){
            if(arr[i]==k){
                ans=i;
                break;
            }
        }
        return ans;
    }
}