//
//#include <iostream>
//using namespace std;
//
//int findMax(int arr[], int n)
//{
//    if (n == 1)
//        return arr[0];
//
//    int m = findMax(arr, n - 1);
//
//    return (arr[n - 1] > m) ? arr[n - 1] : m;
//}
//void copyArray(int arr[], int temp[], int n,
//    int index, int skip, int j)
//{
//    if (index == n)
//        return;
//
//    if (index != skip)
//    {
//        temp[j] = arr[index];
//        copyArray(arr, temp, n, index + 1,
//            skip, j + 1);
//    }
//    else
//    {
//        copyArray(arr, temp, n, index + 1,
//            skip, j);
//    }
//}
//bool subsetSum(int arr[], int n, int target)
//{
//    if (target == 0)
//        return true;
//
//    if (n == 0)
//        return false;
//
//    bool exclude = subsetSum(arr, n - 1, target);
//
//    bool include = false;
//
//    if (arr[n - 1] <= target)
//        include = subsetSum(arr, n - 1,
//            target - arr[n - 1]);
//
//    return include || exclude;
//}
//int findMagic(int arr[], int n)
//{
//    if (n < 2)
//        return -1;
//
//    int max = findMax(arr, n);
//    int index = findIndex(arr, n, max, 0);
//
//    int temp[100];
//    copyArray(arr, temp, n, 0, index, 0);
//
//    if (subsetSum(temp, n - 1, max))
//        return max;
//
//    removeElement(arr, n, index);
//
//    return findMagic(arr, n - 1);
//}
//int findIndex(int arr[], int n, int value, int i)
//{
//    if (i == n)
//        return -1;
//
//    if (arr[i] == value)
//        return i;
//
//    return findIndex(arr, n, value, i + 1);
//}
//void removeElement(int arr[], int n, int index)
//{
//    if (index == n - 1)
//        return;
//
//    arr[index] = arr[index + 1];
//
//    removeElement(arr, n, index + 1);
//}
//
//int main()
//{
//    int arr[] = { 2, 3, 5, 8, 13 };
//    int n = 5;
//
//    cout << "Magic Number: "
//        << findMagic(arr, n);
//
//    return 0;
//}
