#include "iostream"
using namespace std;
int main()
{
    int *arr = new int [5];
    arr[7] = 1;
    cout<<arr+7;
}