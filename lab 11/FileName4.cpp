//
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
//int minimum(Node* root)
//{
//    if (root->left == NULL)
//        return root->data;
//
//    return minimum(root->left);
//}
//
//int maximum(Node* root)
//{
//    if (root->right == NULL)
//        return root->data;
//
//    return maximum(root->right);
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
//    root = insert(root, 90);
//
//    cout << "Minimum = " << minimum(root);
//    cout << "\nMaximum = " << maximum(root);
//
//    return 0;
//}
