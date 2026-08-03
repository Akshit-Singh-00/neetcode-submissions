/**
 * // This is the MountainArray's API interface.
 * class MountainArray {
 *   public:
 *     int get(int index);
 *     int length();
 * };
 */

class Solution {
public:

    
    int binarySearch(MountainArray &mountainArr, int low, int high, int target, bool increasing) {

        while (low <= high) {

            int mid = low + (high - low) / 2;
            int value = mountainArr.get(mid);

            if (value == target)
                return mid;

            if (increasing) {

                if (value < target)
                    low = mid + 1;
                else
                    high = mid - 1;

            } else {

                if (value > target)
                    low = mid + 1;
                else
                    high = mid - 1;
            }
        }

        return -1;
    }

    int findInMountainArray(int target, MountainArray &mountainArr) {

        int n = mountainArr.length();


        int low = 0, high = n - 1;

        while (low < high) {

            int mid = low + (high - low) / 2;

            if (mountainArr.get(mid) < mountainArr.get(mid + 1))
                low = mid + 1;
            else
                high = mid;
        }

        int peak = low;

    
        int left = binarySearch(mountainArr, 0, peak, target, true);

        if (left != -1)
            return left;


        return binarySearch(mountainArr, peak + 1, n - 1, target, false);
    }
};