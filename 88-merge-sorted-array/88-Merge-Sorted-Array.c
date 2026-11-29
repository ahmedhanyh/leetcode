void merge(int* nums1, int nums1Size, int m, int* nums2, int nums2Size, int n) {
    int result[m + n];
    int i = 0, j = 0, current = 0;
    while (i < m && j < n) {
        if (nums1[i] < nums2[j]) {
            result[current++] = nums1[i++];
        } else {
            result[current++] = nums2[j++];
        }
    }
    while (i < m) result[current++] = nums1[i++];
    while (j < n) result[current++] = nums2[j++];
    memcpy(nums1, result, sizeof(int) * (m + n));
}