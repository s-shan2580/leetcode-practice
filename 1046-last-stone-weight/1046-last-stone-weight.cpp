class Solution {
public:
    void heapify(vector<int>& arr, int n, int i) {
        int largest = i;
        int l = 2 * i + 1;
        int r = 2 * i + 2;
        if (l < n && arr[l] > arr[largest]) {
            largest = l;
        }
        if (r < n && arr[r] > arr[largest]) {
            largest = r;
        }
        if (largest != i) {
            swap(arr[i], arr[largest]);
            heapify(arr, n, largest);
        }
    }

    int lastStoneWeight(vector<int>& arr) {
        int n = arr.size();
        for (int i = n / 2 - 1; i >= 0; i--) {
            heapify(arr, n, i);
        }

        while (arr.size() > 1) {
            int first = arr[0];
            swap(arr[0], arr[arr.size() - 1]);
            arr.pop_back();
            heapify(arr, arr.size(), 0);
            int second = arr[0];
            if (first != second) {
                arr[0] = abs(first - second);
                heapify(arr, arr.size(), 0);
            } else {
                swap(arr[0], arr[arr.size() - 1]);
                arr.pop_back();
                heapify(arr, arr.size(), 0);
            }
        }

        return arr.empty() ? 0 : arr[0];
    }
};