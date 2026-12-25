class Solution {
    ArrayList<Integer> removeDuplicates(int[] arr) {
        // code here
        ArrayList<Integer> list =new ArrayList<>();
        
        
        if(arr.length==0){
            return list;
        }
        int i =0;
        
        list.add(arr[0]);
        
        for(int j =1 ;j<arr.length;j++){
            if(arr[i]!=arr[j]){
                i++;
                arr[i]=arr[j];
                list.add(arr[i]);
            }
        }
        return list;
        
    }
}
