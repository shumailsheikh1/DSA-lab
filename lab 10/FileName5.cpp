//
//#include <iostream>
//using namespace std;
//
//struct Node
//{
//    int data;
//    Node* next;
//};
//void display(Node* head)
//{
//    if (head == NULL)
//        return;
//    cout << head->data << " ";
//    display(head->next);
//}
//Node* insertBeginning(Node* head, int value)
//{
//    Node* newNode = new Node{ value, head };
//    return newNode;
//}
//Node* insertEnd(Node* head, int value)
//{
//    if (head == NULL)
//        return new Node{ value, NULL };
//
//    head->next = insertEnd(head->next, value);
//    return head;
//}
//Node* insertPosition(Node* head, int value, int pos)
//{
//    if (pos < 1)
//    {
//        cout << "Invalid position\n";
//        return head;
//    }
//    if (pos == 1)
//        return new Node{ value, head
//    };
//    if (head == NULL)
//    {
//        cout << "Invalid position\n";
//        return head;
//    }
//
//    head->next = insertPosition(head->next, value, pos - 1);
//    return head;
//}
//Node* deleteValue(Node* head, int value)
//{
//    if (head == NULL) {
//        return NULL;
//    }
//    if (head->data == value)
//    {
//        Node* temp = head->next;
//        delete head;
//        return temp;
//    }
//
//    head->next = deleteValue(head->next, value);
//    return head;
//}
//Node* deletePosition(Node* head, int pos)
//{
//    if (pos < 1 || head == NULL)
//        return head;
//
//    if (pos == 1)
//    {
//        Node* temp = head->next;
//        delete head;
//        return temp;
//    }
//    head->next = deletePosition(head->next, pos - 1);
//    return head;
//}
//int search(Node* head, int value, int pos = 1)
//{
//    if (head == NULL)
//        return -1;
//
//    if (head->data == value)
//        return pos;
//
//    return search(head->next, value, pos + 1);
//}
//
//int main()
//{
//    Node* head = NULL;
//
//    head = insertBeginning(head, 20);
//    cout << "After insertion: ";
//    display(head);
//    cout << endl;
//
//    head = insertBeginning(head, 10);
//    cout << "After insertion: ";
//    display(head);
//    cout << endl;
//
//    head = insertEnd(head, 40);
//    cout << "After insertion: ";
//    display(head);
//    cout << endl;
//
//    head = insertPosition(head, 30, 3);
//    cout << "After insertion: ";
//    display(head);
//    cout << endl;
//
//    head = deleteValue(head, 20);
//    cout << "After deleting value 20: ";
//    display(head);
//    cout << endl;
//
//    head = deletePosition(head, 2);
//    cout << "After deleting position 2: ";
//    display(head);
//    cout << endl;
//
//    int result = search(head, 40);
//
//    if (result != -1)
//        cout << "Value found at position: " << result;
//    else
//        cout << "Value not found";
//
//    return 0;
//}
