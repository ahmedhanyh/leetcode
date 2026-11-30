/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
double* convertTemperature(double celsius, int* returnSize) {
    double *result = malloc(sizeof(double) * 2);
    result[0] = celsius + 273.15;
    result[1] = celsius * 1.8 + 32.0;
    *returnSize = 2;
    return result;
}