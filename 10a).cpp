#include <iostream>
using namespace std;

// Function template to find sum of array elements
template <class T>
T findSum(T arr[], int n) {
    T sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    return sum;
}

int main() {
    const int size = 5;  // You can change to 10 as needed

    int intArr[size] = {1, 2, 3, 4, 5};
    float floatArr[size] = {1.1f, 2.2f, 3.3f, 4.4f, 5.5f};
    double doubleArr[size] = {1.11, 2.22, 3.33, 4.44, 5.55};

    cout << "--- Sum of Array Elements Using Function Template ---" << endl;

    cout << "Sum of Integer array: " << findSum(intArr, size) << endl;
    cout << "Sum of Float array:   " << findSum(floatArr, size) << endl;
    cout << "Sum of Double array:  " << findSum(doubleArr, size) << endl;

    return 0;
}
