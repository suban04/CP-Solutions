class Solution {
    // Function to search for a character in the string
    public int searchCharacter(String s, char ch) {
        // code here
        int ans =-1;
    
      char arr[] = s.toCharArray();

         
         for(int i =0 ;i<arr.length;i++){
             if(arr[i]==ch ){
                ans=i;
                break;
             }
         }
         return ans ;
    }
}