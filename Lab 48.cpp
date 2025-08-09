#include <iostream>
using namespace std;

int main() {
    int arr[5];
    int largest, secLargest;

    cout << "Input 5 elements in the array: "<<endl;
    for (int i = 0; i < 5; i++) {
        cout << "element - " << i << " : ";
        cin >> arr[i];
    }


    if (arr[0] > arr[1]) {
        largest = arr[0];
        secLargest = arr[1];
    }

    else {
        largest = arr[1];
        secLargest = arr[0];
    }

    
    for (int i = 2; i < 5; i++) {
        if (arr[i] > largest) {
            secLargest = largest;
            largest = arr[i];
        }
        else if (arr[i] > secLargest && arr[i] != largest) {    ///////
            secLargest = arr[i];
        }
    }
    cout << "The largest element in the array is : " << largest << endl;
    cout << "The Second largest element in the array is : " << secLargest << endl;

    return 0;
}
