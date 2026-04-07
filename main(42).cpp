#include <iostream>

using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* createNode(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = nullptr;
    return newNode;
}

void appendNode(Node*& head, int value) {
    Node* newNode = createNode(value);
    if (head == nullptr) {
        head = newNode;
    } else {
        Node* temp = head;
        while (temp->next != nullptr) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
}

void printList(const Node* head) {
    if (head == nullptr) {
        cout << "Spysok porozhniy." << endl;
        return;
    }
    const Node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

int calculateSumOfPositives(const Node* head) {
    int sum = 0;
    const Node* temp = head;
    while (temp != nullptr) {
        if (temp->data > 0) {
            sum += temp->data;
        }
        temp = temp->next;
    }
    return sum;
}

void clearList(Node*& head) {
    while (head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

int main() {
    Node* myList = nullptr;
    int n, value;

    cout << "Vvedit kilkist elementiv spysku: ";
    cin >> n;

    for (int i = 0; i < n; ++i) {
        cout << "Element [" << i + 1 << "]: ";
        cin >> value;
        appendNode(myList, value);
    }

    cout << "\nSformovanyi spysok:" << endl;
    printList(myList);

    int sum = calculateSumOfPositives(myList);

    cout << "\nRezultat:" << endl;
    cout << "Suma dodatnih elementiv: " << sum << endl;

    clearList(myList);

    return 0;
}
