#include <iostream>
using namespace std;

int bs(int a[], int l, int h, int target) {
    if (l <= h) {
        int mid = l + (h - l) / 2;

        if (a[mid] == target) {
            return mid;
        }
        else if (a[mid] < target) {
            return bs(a, mid + 1, h, target);
        }
        else {
            return bs(a, l, mid - 1, target);
        }
    }
    return -1;
}

int main() {
    int size;
    cout << "Enter total element count: ";
    cin >> size;

    int a[size];  55

    cout << "Enter elements in sorted order: ";
    for (int i = 0; i < size; i++) {
        cin >> a[i];
    }

    int target;
    cout << "Enter target: ";
    cin >> target;

    int ret = bs(a, 0, size - 1, target);

    if (ret == -1) {
        cout << "Target " << target << " not found";
    } else {
        cout << "Target found at index " << ret;
    }

    return 0;
}
