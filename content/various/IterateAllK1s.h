/**
 * Author: Boling
 * Description: Iterate over all n-bit numbers with k 1's.
 * Time: O(C(n, k))
 */
void gosper(int n, int k) {
    int state = (1 << k) - 1;
    while(state < (1 << n)) {
        // state is a subset with k bit=1
        if(state == 0) break;
        int low = state & -state, r = state + low;
        state = (((r ^ state) >> 2) / low) | r;
    }
}
