class Solution {
public:
    void rotate(vector<int>& nums, int k) {
int n = nums.size();

        /*
         * Kyun karte hain `k = k % n`?
         * 1. Cycle / Repeatation: Agar array ka size `n` hai, toh har `n` rotations ke baad
         *    array wapas original state mein aa jata hai (e.g., n = 4 par 4 rotations = same array).
         *    Isliye agar k = 10 hai, toh 8 rotations (2 full circles) waste hain; sirf
         *    10 % 4 = 2 rotations hi effective hain.
         * 2. Out-of-Bounds Crash se Bachav: Agar k >= n ho aur hum `k % n` na karein,
         *    toh `nums.begin() + k` vector ki limit ke bahar jaakar crash kar sakta hai.
         *    `k % n` hamesha k ko [0, n - 1] ke andar rakhta hai.
         */
        k = k % n;

        // Step 1: Poore array ko reverse karo -> last `k` elements aage aa jayenge (ulta order mein)
        reverse(nums.begin(), nums.end());

        // Step 2: Shuru ke `k` elements ko reverse karo -> unka sahi order wapas laane ke liye
        reverse(nums.begin(), nums.begin() + k);

        // Step 3: Baaki bache `n - k` elements ko reverse karo -> unka sahi order wapas laane ke liye
        reverse(nums.begin() + k, nums.end());
        }
};