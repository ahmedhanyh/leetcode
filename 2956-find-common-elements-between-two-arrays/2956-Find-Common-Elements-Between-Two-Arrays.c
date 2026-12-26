/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* findIntersectionValues(int* nums1, int nums1Size, int* nums2, int nums2Size, int* returnSize) {
    int nums1Table[101] = { 0 }, nums2Table[101] = { 0 };
    for (int i = 0; i < nums1Size; i++) {
        nums1Table[nums1[i]] = 1;
    }
    for (int i = 0; i < nums2Size; i++) {
        nums2Table[nums2[i]] = 1;
    }
    int *answer = calloc(2, sizeof(int));
    for (int i = 0; i < nums1Size; i++) {
        if (nums2Table[nums1[i]]) answer[0]++;
    }
    for (int i = 0; i < nums2Size; i++) {
        if (nums1Table[nums2[i]]) answer[1]++;
    }
    *returnSize = 2;
    return answer;
}