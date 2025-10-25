
#include <stdlib.h>
#include <string.h>
#include <limits.h>

int* findKDistantIndices(const int* nums, int n, int key, int k, int* outSize) {
    if (nums == NULL || n <= 0 || outSize == NULL) {
        if (outSize) *outSize = 0;
        return NULL;
    }

    int* result = (int*)malloc(n * sizeof(int));
    if (result == NULL) {
        *outSize = 0;
        return NULL;
    }

    int count = 0;

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            if (nums[j] == key && (i - j > 0 ? i - j : j - i) <= k) {
                result[count++] = i;
                break;
            }
        }
    }

    // Optional: shrink the array to actual size
    int* trimmed = (int*)realloc(result, count * sizeof(int));
    if (trimmed != NULL || count == 0) {
        result = trimmed;
    }

    *outSize = count;
    return result;
}
