#include <iostream>
using namespace std;

int main()
{
    int arr[] = {20, 18, 15, 10, 8, 5};
    int target = 10;
    int n = 6;
    int index = -1;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] == target)
        {
            index = i;
            break;
        }
    }

    if (index != -1)
        cout << "Found at index: " << index;
    else
        cout << "Not Found";

    return 0;
}
