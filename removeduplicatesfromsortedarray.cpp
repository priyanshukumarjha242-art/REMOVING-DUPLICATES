#include <iostream>
using namespace std;

int removeDuplicates(int arr[], int n)
{

    int i = 0;
    for (int j = 1; j < n; j++)
    {
        if (arr[j] != arr[i])
        {
            arr[i + 1] = arr[j];
            i++;
        }
    }
    return i + 1;
}
int main()
{

    int arr[7] = {1, 1, 2, 2, 2, 3, 3};
    int k = removeDuplicates(arr, 7);
    cout << k << endl;
    for (int i = 0; i < 7; i++)
    {
        cout << arr[i] << endl;
    }
}