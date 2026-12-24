class Solution {
    int firstOccurence(String txt, String pat) {

        for (int i = 0; i <= txt.length() - pat.length(); i++) {

            int j;

            for (j = 0; j < pat.length(); j++) {

                if (txt.charAt(i + j) != pat.charAt(j)) {
                    break;
                }
            }

            if (j == pat.length()) {
                return i;
            }
        }

        return -1;
    }
}