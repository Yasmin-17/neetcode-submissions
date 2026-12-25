/**
 * // This is the MountainArray's API interface.
 * // You should not implement it, or speculate about its implementation
 * class MountainArray {
 *   public:
 *     int get(int index);
 *     int length();
 * };
 */

int findPeakIndex(MountainArray& mountainarr) {
    int low = 0;
    int high = mountainarr.length()-1;
    int idx = -1;
    while (low < high) {
        int mid = (low + high) / 2;
        if (mountainarr.get(mid) > mountainarr.get(mid + 1)) {
            idx = mid;
            high = mid;
        } else if (mountainarr.get(mid) < mountainarr.get(mid + 1)) {
            low = mid + 1;
        }
    }
    return idx;
}

int binarySearch(MountainArray& arr, int low, int high, int target) {
    while (low <= high) {
        int mid = (low + high) / 2;
        if (arr.get(mid) == target) {
            return mid;
        } else if (arr.get(mid) < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return -1;
}

int decreasingBinarySearch(MountainArray& arr, int low, int high, int target) {
     while (low <= high) {
        int mid = (low + high) / 2;
        if (arr.get(mid) == target) {
            return mid;
        } else if (arr.get(mid) > target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return -1;
}

class Solution {
   public:
    int findInMountainArray(int target, MountainArray& mountainArr) {
        // Brute force (Linear search)
        // Optimal approach (Binary search - O(log n))
        // Since it is not a complete sorted array we need to find the peak index and apply binary
        // search till that point and then if not found find in the remaining part of the array
        int n = mountainArr.length();
        int idx = findPeakIndex(mountainArr);
        // Now Binary search from 0 to idx(Increasing order)
        int result_idx = binarySearch(mountainArr, 0, idx, target);
        if (result_idx != -1) {
            return result_idx;
        }
        result_idx = decreasingBinarySearch(mountainArr, idx + 1, n - 1, target);
        return result_idx;
    }
};