class Solution {
    int lastIndex(String s, char c) {
        // code here
        int ans =-1;
        char arr[] =s.toCharArray();
        
        for (int i =0 ;i <arr.length;i++){
            if(arr[i]==c){
                ans =i;
            }
        }
           return ans;
    }
}
