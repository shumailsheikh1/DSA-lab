//
//#include <iostream>
//using namespace std;
//
//struct Node
//{
//    int data;
//    Node* prev;
//    Node* next;
//};
//Node* insertBeginning(Node* head, int value)
//{
//    Node* newNode = new Node{ value, NULL, head };
//
//    if (head != NULL)
//        head->prev = newNode;
//
//    return newNode;
//}
//Node* insertEnd(Node* head, int value)
//{
//    if (head == NULL)
//        return new Node{ value, NULL, NULL };
//
//    head->next = insertEnd(head->next, value);
//
//    if (head->next != NULL)
//        head->next->prev = head;
//
//    return head;
//}
//Node* insertPosition(Node* head, int value, int pos)
//{
//    if (pos < 1)
//        return head;
//
//    if (pos == 1)
//        return insertBeginning(head, value);
//
//    if (head == NULL)
//        return head;
//
//    head->next = insertPosition(head->next, value, pos - 1);
//
//    if (head->next != NULL)
//        head->next->prev = head;
//
//    return head;
//}
//Node* deleteValue(Node* head, int value)
//{
//    if (head == NULL)
//        return NULL;
//
//    if (head->data == value)
//    {
//        Node* temp = head->next;
//
//        if (temp != NULL)
//            temp->prev = head->prev;
//
//        delete head;
//        return temp;
//    }
//
//    head->next = deleteValue(head->next, value);
//
//    if (head->next != NULL)
//        head->next->prev = head;
//
//    return head;
//}
//Node* deletePosition(Node* head, int pos)
//{
//    if (head == NULL || pos < 1)
//        return head;
//
//    if (pos == 1)
//    {
//        Node* temp = head->next;
//
//        if (temp != NULL)
//            temp->prev = NULL;
//
//        delete head;
//        return temp;
//    }
//
//    head->next = deletePosition(head->next, pos - 1);
//
//    if (head->next != NULL)
//        head->next->prev = head;
//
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
//void printForward(Node* head)
//{
//    if (head == NULL)
//        return;
//
//    cout << head->data << " ";
//    printForward(head->next);
//}
//Node* getLast(Node* head)
//{
//    if (head == NULL || head->next == NULL)
//        return head;
//
//    return getLast(head->next);
//}
//void printReverse(Node* tail)
//{
//    if (tail == NULL)
//        return;
//
//    cout << tail->data << " ";
//    printReverse(tail->prev);
//}
//bool isPalindrome(Node* front, Node* rear)
//{
//    if (front == NULL || rear == NULL)
//        return true;
//
//    if (front == rear || front->next == rear)
//        return front->data == rear->data;
//
//    if (front->data != rear->data)
//        return false;
//
//    return isPalindrome(front->next, rear->prev);
//}
//
//int main()
//{
//    Node* head = NULL;
//
//    head = insertBeginning(head, 10);
//    head = insertEnd(head, 20);
//    head = insertEnd(head, 30);
//    head = insertEnd(head, 20);
//    head = insertEnd(head, 10);
//
//    cout << "Forward List: ";
//    printForward(head);
//
//    cout << "\nReverse List: ";
//    printReverse(getLast(head));
//
//    cout << "\nSearch 30: Position "
//        << search(head, 30);
//
//    cout << "\nPalindrome: ";
//
//    if (isPalindrome(head, getLast(head)))
//        cout << "Yes";
//    else
//        cout << "No";
//
//    head = insertPosition(head, 40, 3);
//
//    cout << "\nAfter Insertion: ";
//    printForward(head);
//
//    head = deleteValue(head, 40);
//
//    cout << "\nAfter Deleting 40: ";
//    printForward(head);
//
//    head = deletePosition(head, 2);
//
//    cout << "\nAfter Deleting Position 2: ";
//    printForward(head);
//
//    return 0;
//}
