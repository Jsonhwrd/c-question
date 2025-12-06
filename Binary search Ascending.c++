#include <iostream>
using namespace std;

int main()
{
    int arr[] = {3, 6, 9, 12, 15, 18, 21};
    int target = 12;
    int left = 0, right = 6, index = -1;

    while (left <= right)
    {
        int mid = (left + right) / 2;
        cout << "Checking mid = " << mid << endl;

        if (arr[mid] == target)
        {
            index = mid;
            break;
        }
        else if (arr[mid] < target)
            left = mid + 1;
        else
            right = mid - 1;
    }

    if (index != -1)
        cout << "Found at index: " << index;
    else
        cout << "Not Found";

    return 0;
}
