#include <iostream>
using namespace std;

int main()
{
    int arr[] = {10, 4, 7, 2};
    int n = 4;

    cout << "Selection Sort Ascending:\n";
    for (int i = 0; i < n - 1; i++)
    {
        int minIndex = i;

        for (int j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[minIndex])
                minIndex = j;
        }

        cout << "Selecting min: " << arr[minIndex] << endl;
        swap(arr[i], arr[minIndex]);

        cout << "Pass " << i + 1 << ": ";
        for (int k = 0; k < n; k++)
            cout << arr[k] << " ";
        cout << endl;
    }

    return 0;
}
