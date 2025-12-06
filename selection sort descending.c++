#include <iostream>
using namespace std;

int main()
{
    int arr[] = {5, 12, 3, 9};
    int n = 4;

    cout << "Selection Sort Descending:\n";
    for (int i = 0; i < n - 1; i++)
    {
        int maxIndex = i;

        for (int j = i + 1; j < n; j++)
        {
            if (arr[j] > arr[maxIndex])
                maxIndex = j;
        }

        cout << "Selecting max: " << arr[maxIndex] << endl;
        swap(arr[i], arr[maxIndex]);

        cout << "Pass " << i + 1 << ": ";
        for (int k = 0; k < n; k++)
            cout << arr[k] << " ";
        cout << endl;
    }

    return 0;
}
