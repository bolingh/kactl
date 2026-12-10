/**
 * Author: Boling
 * Description: Iterate over all subsets.
 * Usage: n=15 or 16
 * Time: O(3^n)
 */

// run all sets
for(int m = 0; m < (1 << n); ++m) {
    // m is a binary set
    // iterate all "non-empty" subset of m from big to small
    for(int s = m; s; s = (s - 1) & m) {
        // s is a subset of m
        // e.g. dp[m] = min(dp[m], dp[s] + dp[m ^ s]);
        // if need empty set: delete condition s, and add break in the end
    }
}
// e.g. m=1010 --> s=1010->1000->0010
