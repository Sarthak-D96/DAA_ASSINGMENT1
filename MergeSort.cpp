#include<iostream>
#include<vector>
using namespace std;

vector<int> Merge(const vector<int>& arr1, const vector<int>& arr2) {
    vector<int> res;
    int i = 0, j = 0;

    while (i < arr1.size() && j < arr2.size()) {
        if (arr1[i] <= arr2[j]) {
            res.push_back(arr1[i]);
            i++;
        } else {
            res.push_back(arr2[j]);
            j++;
        }
    }

    while (i < arr1.size()) {
        res.push_back(arr1[i++]);
    }

    while (j < arr2.size()) {
        res.push_back(arr2[j++]);
    }

    return res;
}

vector<int> MergeSort(vector<int> arr, int p, int q) {
    if (p >= q) {
        vector<int> single;
        single.push_back(arr[p]);
        return single;
    }

    int m = p + (q - p) / 2; // using the fancy middle point
    vector<int> left = MergeSort(arr, p, m);
    vector<int> right = MergeSort(arr, m + 1, q);

    return Merge(left, right);
}

int main() {
    vector<int> v1 = {1, 9, 14, 2, 17, 14, 5, 18};
    v1 = MergeSort(v1, 0, v1.size() - 1);

    cout << "Sorted array: ";
    for (int num : v1) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}
