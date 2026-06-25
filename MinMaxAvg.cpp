#include<iostream>
using namespace std;

int main()
{
   int n;
    cout << "Enter the number of elements: ";
    cin >> n;
    int arr[n];
    cout << "Enter the elements: ";
    for(int i=0;i<n;i++)
    {
        cin >> arr[i];
    }   
    int min = arr[0], max = arr[0], sum = 0;
    for(int i=0;i<n;i++)
    {
        if(arr[i] < min)
        {
            min = arr[i];
        }
        if(arr[i] > max)
        {
            max = arr[i];
        }
        sum += arr[i];
    }
    cout << "Maximum: " << max << endl;
    cout << "Minimum: " << min << endl;
    cout << "Average: " << (float)sum/n << endl;
    return 0;
}