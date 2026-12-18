//
//#include <iostream>
//using namespace std;
//
//int maximum(int a[], int n)
//{
//    if (n == 1)
//        return a[0];
//
//    int m = maximum(a, n - 1);
//
//    if (a[n - 1] > m)
//        return a[n - 1];
//
//    return m;
//}
//
//bool subset(int a[], int n, int sum)
//{
//    if (sum == 0)
//        return true;
//
//    if (n == 0)
//        return false;
//
//    if (a[n - 1] > sum)
//        return subset(a, n - 1, sum);
//
//    return subset(a, n - 1, sum) ||
//        subset(a, n - 1, sum - a[n - 1]);
//}
//
//void remove(int a[], int n, int i)
//{
//    if (i == n - 1)
//        return;
//
//    a[i] = a[i + 1];
//
//    remove(a, n, i + 1);
//}
//
//int magic(int a[], int n)
//{
//    if (n < 2)
//        return -1;
//
//    int m = maximum(a, n);
//
//    int i = 0;
//
//    if (a[i] == m)
//    {
//        int temp[100];
//
//        copy(a, temp, n, 0, i, 0);
//
//        if (subset(temp, n - 1, m))
//            return m;
//    }
//
//    return -1;
//}
//
//void copy(int a[], int temp[], int n,
//    int i, int skip, int j)
//{
//    if (i == n)
//        return;
//
//    if (i != skip)
//    {
//        temp[j] = a[i];
//        copy(a, temp, n, i + 1, skip, j + 1);
//    }
//    else
//    {
//        copy(a, temp, n, i + 1, skip, j);
//    }
//}
//
//int main()
//{
//    int a[5] = { 2, 3, 5, 8, 13 };
//
//    cout << "Magic Number = " << magic(a, 5);
//
//    return 0;
//}
