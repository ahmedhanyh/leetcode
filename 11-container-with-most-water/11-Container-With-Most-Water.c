int maxArea(int* height, int heightSize) {
    int h, currentArea, maxArea = 0;
    int i = 0, j = heightSize - 1;
    while (i < j) {
        h = height[i] < height[j] ? height[i] : height[j];
        currentArea = (j - i) * h;
        if (currentArea > maxArea) maxArea = currentArea;
        if (height[i] <= height[j]) i++;
        else j--;
    }
    return maxArea;
}