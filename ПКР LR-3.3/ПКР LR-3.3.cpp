#include <iostream>
using namespace std;

// Структура вузла двонаправленого списку
struct Node {
    int data;       
    Node* next;     
    Node* prev;     
};

// Функція для створення нового вузла
Node* createNode(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = nullptr;
    newNode->prev = nullptr;
    return newNode;
}

// Функція для додавання вузла в кінець списку
void appendNode(Node*& head, int value) {
    Node* newNode = createNode(value);
    if (!head) {
        head = newNode;
        return;
    }
    Node* temp = head;
    while (temp->next) {
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->prev = temp;
}

// Функція для друку списку
void printList(Node* head) {
    Node* temp = head;
    while (temp) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

// Функція для обміну місцями елементів списку попарно
void swapPairs(Node*& head) {
    Node* temp = head;
    while (temp && temp->next) {
        // міняємо дані місцями
        int t = temp->data;
        temp->data = temp->next->data;
        temp->next->data = t;

        // переходимо на наступну пару
        temp = temp->next->next;
    }
}

// Функція для видалення всього списку (очищення пам'яті)
void deleteList(Node*& head) {
    Node* temp = head;
    while (temp) {
        Node* next = temp->next;
        delete temp;
        temp = next;
    }
    head = nullptr;
}

// Основна програма
int main() {
    Node* head = nullptr;

    int n, value;
    cout << "Enter the number of elements in the list: ";
    cin >> n;

    cout << "Enter the elements of the list: ";
    for (int i = 0; i < n; i++) {
        cin >> value;
        appendNode(head, value);
    }

    cout << "Initial list: ";
    printList(head);

    // Обмін попарно
    swapPairs(head);

    cout << "List after swapping pairs: ";
    printList(head);

    // Очищення пам'яті
    deleteList(head);

    return 0;
}