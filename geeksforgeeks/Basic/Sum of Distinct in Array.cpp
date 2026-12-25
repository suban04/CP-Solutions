class Solution {
    int findSum(int[] arr) {
        // code here
       HashSet<Integer> set = new HashSet<>();
        int sum =0 ;
        
        for(int num :arr){
            if(!set.contains(num)){
                sum+=num;
                set.add(num);
            }
        }
        return sum;
    }
}