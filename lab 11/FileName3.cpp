//
//#include <iostream>
//using namespace std;
//
//struct Node
//{
//    int data;
//    Node* left;
//    Node* right;
//};
//
//Node* insert(Node* root, int x)
//{
//    if (root == NULL)
//        return new Node{ x, NULL, NULL };
//
//    if (x < root->data)
//        root->left = insert(root->left, x);
//    else
//        root->right = insert(root->right, x);
//
//    return root;
//}
//
//bool search(Node* root, int x)
//{
//    if (root == NULL)
//        return false;
//
//    if (root->data == x)
//        return true;
//
//    if (x < root->data)
//        return search(root->left, x);
//
//    return search(root->right, x);
//}
//
//int main()
//{
//    Node* root = NULL;
//
//    root = insert(root, 50);
//    root = insert(root, 30);
//    root = insert(root, 70);
//    root = insert(root, 20);
//    root = insert(root, 40);
//
//    int x;
//
//    cout << "Enter value to search: ";
//    cin >> x;
//
//    if (search(root, x))
//        cout << "Value Found";
//    else
//        cout << "Value Not Found";
//
//    return 0;
//}
