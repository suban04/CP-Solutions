class Solution {
    public int[] sortedMerge(int[] a, int[] b) {
        // code here
        int  m =a.length;
        int n =b.length;
        int result[]=  new int  [m+n];
        
        for(int i = 0; i<m ;i++){
            result[i]=a[i];
        }
        for(int j =0;j<n;j++){
            result[m+j]=b[j];
        }
        Arrays.sort(result);
        
        
        return result;
    }
}