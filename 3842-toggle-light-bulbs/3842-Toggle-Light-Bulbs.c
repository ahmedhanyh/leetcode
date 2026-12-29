/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* toggleLightBulbs(int* bulbs, int bulbsSize, int* returnSize) {
    int table[101] = { 0 };
    for (int i = 0; i < bulbsSize; i++) {
        table[bulbs[i]] = !table[bulbs[i]];
    }
 
    int *result = malloc(bulbsSize * sizeof(int));
    *returnSize = 0;
    for (int bulb = 1; bulb <= 100; bulb++) {
        if (table[bulb])
            result[(*returnSize)++] = bulb;
    }
 
    return result;
}