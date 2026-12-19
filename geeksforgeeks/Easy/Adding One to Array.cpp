class Solution {
    ArrayList<Integer> addOne(int[] arr) {

        for (int i = arr.length - 1; i >= 0; i--) {

            if (arr[i] < 9) {
                arr[i]++;
                break;
            } else {
                arr[i] = 0;
            }
        }

        ArrayList<Integer> result = new ArrayList<>();

        // Handle extra carry
        if (arr[0] == 0) {
            result.add(1);
        }

        // Convert array into ArrayList
        for (int i = 0; i < arr.length; i++) {
            result.add(arr[i]);
        }

        return result;
    }
}