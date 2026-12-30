/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */
int** findDifference(int* nums1, int nums1Size, int* nums2, int nums2Size, int* returnSize, int** returnColumnSizes) {
    int table1[2001] = { 0 };
    int table2[2001] = { 0 };
    
    for (int i = 0; i < nums1Size; i++)
        table1[nums1[i] + 1000] = 1;
   
    for (int i = 0; i < nums2Size; i++)
        table2[nums2[i] + 1000] = 1;
    
    int **answer = malloc(2 * sizeof(int *));
    answer[0] = malloc(nums1Size * sizeof(int));
    answer[1] = malloc(nums2Size * sizeof(int));
    int answer1Size = 0, answer2Size = 0;
    
    for (int i = 0; i < nums1Size; i++) {
        if (!table2[nums1[i] + 1000]) {
            answer[0][answer1Size++] = nums1[i];
            table2[nums1[i] + 1000] = 1;
        }
    }

    for (int i = 0; i < nums2Size; i++) {
        if (!table1[nums2[i] + 1000]) {
            answer[1][answer2Size++] = nums2[i];
            table1[nums2[i] + 1000] = 1;
        }
    }
 
    *returnSize = 2;
    *returnColumnSizes = malloc(2 * sizeof(int));
    (*returnColumnSizes)[0] = answer1Size;
    (*returnColumnSizes)[1] = answer2Size;
    
    return answer;
}