#include <iostream>
#include <conio.h>
#include <stdlib.h>

using namespace std;

//Singly Linked List
class SNode {
public:
    int data;
    SNode* next;

    SNode(int d) {
        data = d;
        next = NULL;
    }
};

//Doubly Linked List
class DNode {
public:
    int data;
    DNode* next;
    DNode* prev;

    DNode(int d) {
        data = d;
        next = NULL;
        prev = NULL;
    }
};

//Circular Linked List
class CNode {
public:
    int data;
    CNode* next;

    CNode(int d) {
        data = d;
        next = NULL;
    }
};

// Singly Linked List
class SinglyLinkedList {
private:
    SNode* head;

public:
    SinglyLinkedList() {
        head = NULL;
    }

    // Insert node at beginning
    void insertAtBeginning() {
        int data;
        cout << "\n\nEnter Node Data: ";
        cin >> data;

        SNode* newNode = new SNode(data);

        if (head == NULL) {
            head = newNode;
            cout << "\nNode Successfully Inserted at Beginning\n";
            cout << "\nFirst Node Created!";
        } else {
            newNode->next = head;
            head = newNode;
            cout << "\nNode Successfully Inserted at Beginning\n";
        }
    }

    // Insert node at end
    void insertAtEnd() {
        int data;
        cout << "\n\nEnter Node Data: ";
        cin >> data;

        SNode* newNode = new SNode(data);

        if (head == NULL) {
            head = newNode;
            cout << "\nNode Successfully Inserted at End\n";
            cout << "\nFirst Node Created!";
        } else {
            SNode* temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = newNode;
            cout << "\nNode Successfully Inserted at End\n";
        }
    }

    // Traversing
    void traverse() {
        if (head == NULL) {
            cout << "\n\nLinkedlist is empty...\n";
            return;
        }

        cout << "\n\nLinked List Elements: ";
        SNode* temp = head;
        while (temp != NULL) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }

    // Destructor
    ~SinglyLinkedList() {
        SNode* current = head;
        SNode* next;

        while (current != NULL) {
            next = current->next;
            delete current;
            current = next;
        }
        head = NULL;
    }
};

// Doubly Linked List
class DoublyLinkedList {
private:
    DNode* head;

public:
    DoublyLinkedList() {
        head = NULL;
    }

    // Insert node at beginning
    void insertAtBeginning() {
        int data;
        cout << "\n\nEnter Node Data: ";
        cin >> data;

        DNode* newNode = new DNode(data);

        if (head == NULL) {
            head = newNode;
            cout << "\nNode Successfully Inserted at Beginning\n";
            cout << "\nFirst Node Created!";
        } else {
            newNode->next = head;
            head->prev = newNode;
            head = newNode;
            cout << "\nNode Successfully Inserted at Beginning\n";
        }
    }

    // Insert node at end
    void insertAtEnd() {
        int data;
        cout << "\n\nEnter Node Data: ";
        cin >> data;

        DNode* newNode = new DNode(data);

        if (head == NULL) {
            head = newNode;
            cout << "\nNode Successfully Inserted at End\n";
            cout << "\nFirst Node Created!";
        } else {
            DNode* temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = newNode;
            newNode->prev = temp;
            cout << "\nNode Successfully Inserted at End\n";
        }
    }

    // Traversing
    void traverse() {
        if (head == NULL) {
            cout << "\n\nLinkedlist is empty...\n";
            return;
        }

        cout << "\n\nLinked List Elements: ";
        DNode* temp = head;
        while (temp != NULL) {
            cout << temp->data << " <-> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }

    // Destructor
    ~DoublyLinkedList() {
        DNode* current = head;
        DNode* next;

        while (current != NULL) {
            next = current->next;
            delete current;
            current = next;
        }
        head = NULL;
    }
};
// Circular Linked List
class CircularLinkedList {
private:
    CNode* head;

public:
    CircularLinkedList() {
        head = NULL;
    }

    // Insert node at beginning
    void insertAtBeginning() {
        int data;
        cout << "\n\nEnter Node Data: ";
        cin >> data;
        CNode* newNode = new CNode(data);
        if (head == NULL) {
            head = newNode;
            newNode->next = head;
            cout << "\nNode Successfully Inserted at Beginning\n";
            cout << "\nFirst Node Created!";
        } else {
            CNode* temp = head;
            while (temp->next != head) {
                temp = temp->next;
            }
            newNode->next = head;
            head = newNode;
            temp->next = head;
            cout << "\nNode Successfully Inserted at Beginning\n";
        }
    }
    // Destructor
    ~CircularLinkedList() {
        if (head == NULL)
            return;

        CNode* current = head;
        CNode* next;
        CNode* first = head;

        do {
            next = current->next;
            delete current;
            current = next;
        } while (current != first);

        head = NULL;
    }
};

//display Linked List operations menu
void displayOperationsMenu() {
    cout << "\n\n~~~~Linked List Operations~~~\n";
    cout << "1. Insert Node at Beginning\n";
    cout << "2. Insert Node at End\n";
    cout << "3. Traverse the Linked List\n";
    cout << "4. Exit to main menu\n";
    cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
    cout << "Choose any operation-- ";
}

//handling Singly Linked List operations
void handleSinglyLinkedList() {
    SinglyLinkedList list;
    char choice;

    while (1) {
        system("cls");
        cout << "~~~~Singly Linked List~~~~\n";
        displayOperationsMenu();

        choice = _getch();

        switch (choice) {
            case '1':
                list.insertAtBeginning();
                break;
            case '2':
                list.insertAtEnd();
                break;
            case '3':
                list.traverse();
                break;
            case '4':
                return;
            default:
                cout << "\n\nInvalid Option!\n";
        }

        cout << "\n\nIf you want to continue with Singly Linked List operations, press 1 else press any key--";
        choice = _getch();
        if (choice != '1') {
            return;
        }
    }
}

// handling Doubly Linked List operations
void handleDoublyLinkedList() {
    DoublyLinkedList list;
    char choice;

    while (1) {
        system("cls");
        cout << "~~~~Doubly Linked List~~~~\n";
        displayOperationsMenu();

        choice = _getch();

        switch (choice) {
            case '1':
                list.insertAtBeginning();
                break;
            case '2':
                list.insertAtEnd();
                break;
            case '3':
                list.traverse();
                break;
            case '4':
                return;
            default:
                cout << "\n\nInvalid Option!\n";
        }

        cout << "\n\nIf you want to continue with Doubly Linked List operations, press 1 else press any key";
        choice = _getch();
        if (choice != '1') {
            return;
        }
    }
}

//display Circular Linked List operations menu
void displayCircularOperationsMenu() {
    cout << "\n\n~~~~Circular Linked List Operations~~~\n";
    cout << "1. Insert Node at Beginning\n";
    cout << "2. Exit to main menu\n";
    cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
    cout << "Choose any operation-- ";
}

// handling Circular Linked List operations
void handleCircularLinkedList() {
    CircularLinkedList list;
    char choice;

    while (1) {
        system("cls");
        cout << "~~~~Circular Linked List~~~~\n";
        displayCircularOperationsMenu();

        choice = _getch();

        switch (choice) {
            case '1':
                list.insertAtBeginning();
                break;
            case '2':
                return;
            default:
                cout << "\n\nInvalid Option!\n";
        }

        cout << "\n\nIf you want to continue with Circular Linked List operations, press 1 else press any key";
        choice = _getch();
        if (choice != '1') {
            return;
        }
    }
}

// Main menu
int main() {
    char choice;

    while (1) {
        system("cls");
        cout << "~~~~Linked List Project~~~~\n\n";
        cout << "1. Singly Linked List\n";
        cout << "2. Doubly Linked List\n";
        cout << "3. Circular Linked List\n";
        cout << "4. Exit\n\n";
        cout << "Enter your choice: ";

        choice = _getch();

        switch (choice) {
            case '1':
                handleSinglyLinkedList();
                break;
            case '2':
                handleDoublyLinkedList();
                break;
            case '3':
                handleCircularLinkedList();
                break;
            case '4':
                cout << "\n\nExiting Program.\n";
                return 0;
        }

        cout << "\n\nIf you want to continue with the program, press 1, else press any key to exit-- ";
        choice = _getch();
        if (choice != '1') {
            cout << "\n\nExiting Program. Thank you!\n";
            return 0;
        }
    }

    return 0;
}
