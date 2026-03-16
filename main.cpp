#include <iostream>

struct Node 
{
    int value;
    Node* next;
};

Node* createNode(int value) 
{
    Node* newNode = new Node;
    newNode->value = value;
    newNode->next = nullptr;
    return newNode;
}

void addToEnd(Node** head, int value) 
{
    Node* newNode = createNode(value);
    if (*head == nullptr) 
    {
        *head = newNode;
    } 
    else 
    {
        Node* current = *head;
        while (current->next != nullptr) 
        {
            current = current->next;
        }
        current->next = newNode;
    }
}

void deleteNode(Node** head, Node* node) 
{
    if (*head == node) 
    {
        *head = node->next;
    } 
    else 
    {
        Node* current = *head;
        while (current->next != node) 
        {
            current = current->next;
        }
        current->next = node->next;
    }
    delete node;
}

void printList(Node* head) 
{
    Node* current = head;
    while (current != nullptr) 
    {
        std::cout << current->value << " ";
        current = current->next;
    }
    std::cout << std::endl;
}

void excludeElements(Node** head) 
{
    Node* current = *head;
    int count = 0;
    while (current != nullptr) 
    {
        if (current->value < 0) 
        {
            count++;
            if (count == 3) 
            {
                break;
            }
            Node* temp = current;
            current = current->next;
            deleteNode(head, temp);
        } 
        else 
        {
            current = current->next;
        }
    }
}

int main() 
{
    Node* head = nullptr;
    
    addToEnd(&head, 2);
    addToEnd(&head, 5);
    addToEnd(&head, 5);
    addToEnd(&head, 5);
    addToEnd(&head, 3);
    addToEnd(&head, -5);

    std::cout << "Исходный список:  ";
    printList(head);

    excludeElements(&head);

    std::cout << "Список после исключения: ";
    printList(head);

    while (head != nullptr) 
    {
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    return 0;
}
