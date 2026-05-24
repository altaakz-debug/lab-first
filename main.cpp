#include <iostream>
#include "DynamicArray.h"

using namespace std;

int main()
{
    try {
        DynamicArray arr1;
        DynamicArray arr2(2);
        DynamicArray arr3(3, 5);

        cout << "arr1: " << arr1 << endl;
        cout << "arr2: " << arr2 << endl;
        cout << "arr3: " << arr3 << endl;

        arr1[0] = 1;
        arr1[1] = 2;
        cout << "arr1: " << arr1 << endl;

        DynamicArray arr4 = arr3;
        cout << "arr4: " << arr4 << endl;

        DynamicArray arr5 = move(arr4);
        cout << "arr5: " << arr5 << endl;
        cout << "new arr4: " << arr4 << endl;


        arr1.resize(7);
        cout << "arr1 after resize: " << arr1 << endl;

        arr1.resize(3);
        cout << "arr1 after resize: " << arr1 << endl;

        arr2 = arr3;
        cout << "arr2 = arr3: " << arr2 << endl;

        DynamicArray arr6 = arr1 + arr3;
        cout << "arr1 + arr3: " << arr6 << endl;

        cout << "arr1 == arr3: " << (arr1 == arr3) << endl;
        cout << "arr1 < arr3: " << (arr1 < arr3) << endl;


        size_t res = 5;

        DynamicArray arr8(3, res);
        arr8[0] = 1;
        arr8[1] = 2;
        arr8[2] = 3;
        cout << "arr8: " << arr8 << endl;
        cout << "size: " << arr8.getSize() << endl;
        cout << "capacity: " << arr8.getCapacity() << endl;

        arr8.reserve(10);
        cout << "reserve arr8: " << arr8 << endl;
        cout << "size: " << arr8.getSize() << endl;
        cout << "capacity: " << arr8.getCapacity() << endl;

        arr8.pushBack(4);
        arr8.pushBack(5);
        arr8.pushBack(6);
        cout << arr8 << endl;
        cout << "size: " << arr8.getSize() << endl;
        cout << "capacity: " << arr8.getCapacity() << endl;

        arr8.popBack();
        arr8.popBack();
        arr8.popBack();
        cout << arr8 << endl;
        cout << "size: " << arr8.getSize() << endl;
        cout << "capacity: " << arr8.getCapacity() << endl;

        DynamicArray arr9(2);
        arr9[0] = 1;
        arr9[1] = 2;
        cout << "arr9: " << arr9 << endl;

        arr9.pushBack(10);
        arr9.pushBack(10);
        arr9.pushBack(10);
        arr9.pushBack(10);
        arr9.pushBack(10);
        arr9.pushBack(10);
        cout << "arr9: " << arr9 << endl;

        DynamicArray arr10;
        cout << "Enter array:" << endl;
        cin >> arr10;
        cout << arr10 << endl;

    }
    catch (const exception& e) {
        cout << "error: " << e.what() << endl;
    }
}