
class Solution {
    int countPairs(int arr[], int target) {
        int left = 0;
        int right = arr.length - 1;
        int count = 0;

        while (left < right) {
            int sum = arr[left] + arr[right];

            if (sum == target) {

                // Both values are same
                if (arr[left] == arr[right]) {
                    int n = right - left + 1;
                    count += (n * (n - 1)) / 2;
                    break;
                }

                // Count duplicate elements on left
                int freqLeft = 1;
                while (left + 1 < right &&
                       arr[left] == arr[left + 1]) {
                    freqLeft++;
                    left++;
                }

                // Count duplicate elements on right
                int freqRight = 1;
                while (right - 1 > left &&
                       arr[right] == arr[right - 1]) {
                    freqRight++;
                    right--;
                }

                count += freqLeft * freqRight;

                left++;
                right--;
            }
            else if (sum < target) {
                left++;
            }
            else {
                right--;
            }
        }

        return count;
    }
}
