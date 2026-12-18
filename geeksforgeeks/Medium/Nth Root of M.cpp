class Solution {
    public int nthRoot(int n, int m) {

        int low = 1;
        int high = m;
        
        
        if (m == 0) {
            return 0;
        }

        while (low <= high) {

            int mid = low + (high - low) / 2;

            long power = 1;

            for (int i = 1; i <= n; i++) {
                power *= mid;

                if (power > m) {
                    break;
                }
            }

            if (power == m) {
                return mid;
            }
            else if (power > m) {
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return -1;
    }
}