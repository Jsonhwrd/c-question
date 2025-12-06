#include <iostream>
using namespace std;

int main()
{
    int arr[] = {2, 5, 7, 9, 12, 15};
    int target = 9;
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
