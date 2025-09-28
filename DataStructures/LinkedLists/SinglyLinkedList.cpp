#include<iostream>
using namespace std;
class Node {
public:
    int data;
    Node * next;
    Node(int d){
       data = d;
       this->next = nullptr; 
    }
};
void printListElements(Node* head){
    while(head != nullptr){
        cout << head->data << " -> ";
        head = head->next;
    }
    cout << "null" << endl;
}
// * -> Address, ** -> Value inside address
void insertAtFront(Node** head, int newValue){
    Node* newNode = new Node(newValue);
    newNode->next = *head;
    *head = newNode;
}
void insertAtEnd(Node** head, int newValue){
    Node* newNode = new Node(newValue);
    // Empty List
    if(*head == nullptr){
        *head = newNode; // The new node becomes the head node
        return;
    } 
    // Take a pointer to point to the head
    Node* last = *head;
    while(last->next != nullptr){
        last = last->next;
    }
    // Connect the new node at the end of the last node
    last->next = newNode;
}
void deleteFrontNode(Node** head){
    if(*head == nullptr){
        cout << "List is empty, can't delete the head!" << endl;
        return;
    }
    Node* temp = *head;
    *head = (*head)->next;
    delete temp;
}
void deleteEndNode(Node** head){
    if(*head == nullptr){
        cout << "List is empty, can't delete the tail!" << endl;
        return;
    }
    // Single element
    if((*head)->next == nullptr){
        delete *head;
        *head = nullptr;
        return;
    }
    // Two Pointers
    Node* last = *head;
    Node* secondLast = nullptr;
    while(last->next != nullptr){
        secondLast = last;
        last = last->next;
    }
    delete last;
    secondLast->next = nullptr;
}
int main(){
    // Manual Creation of Linked List
    // Node* head = new Node(1);
    // Node* second = new Node(2);
    // Node* third = new Node(3);
    // head->next = second;
    // second->next = third; // 1 -> 2 -> 3 -> null;
    Node* head = nullptr;
    insertAtFront(&head, 3);
    insertAtFront(&head, 2);
    insertAtFront(&head, 1);
    printListElements(head);
    int arr[] = {4,5,6};
    int size = sizeof(arr) / sizeof(arr[0]);
    for(int i=0; i<size; i++){
        insertAtEnd(&head, arr[i]);
    }
    printListElements(head);
    cout << "List before deleting head: " << endl;
    printListElements(head);
    deleteFrontNode(&head);
    cout << "List after deleting head: " << endl;
    printListElements(head);

    cout << "List before deleting tail: " << endl;
    printListElements(head);
    deleteEndNode(&head);
    cout << "List after deleting tail: " << endl;
    printListElements(head);
    return 0;
}