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
//Node* minimum(Node* root)
//{
//    if (root->left == NULL)
//        return root;
//
//    return minimum(root->left);
//}
//
//Node* deleteNode(Node* root, int x)
//{
//    if (root == NULL)
//        return NULL;
//
//    if (x < root->data)
//        root->left = deleteNode(root->left, x);
//
//    else if (x > root->data)
//        root->right = deleteNode(root->right, x);
//
//    else
//    {
//        if (root->left == NULL)
//        {
//            Node* temp = root->right;
//            delete root;
//            return temp;
//        }
//
//        if (root->right == NULL)
//        {
//            Node* temp = root->left;
//            delete root;
//            return temp;
//        }
//
//        Node* temp = minimum(root->right);
//
//        root->data = temp->data;
//
//        root->right = deleteNode(root->right, temp->data);
//    }
//
//    return root;
//}
//
//void inorder(Node* root)
//{
//    if (root == NULL)
//        return;
//
//    inorder(root->left);
//    cout << root->data << " ";
//    inorder(root->right);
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
//    cout << "Before Deletion: ";
//    inorder(root);
//
//    int x;
//
//    cout << "\nEnter value to delete: ";
//    cin >> x;
//
//    root = deleteNode(root, x);
//
//    cout << "After Deletion: ";
//    inorder(root);
//
//    return 0;
//}
