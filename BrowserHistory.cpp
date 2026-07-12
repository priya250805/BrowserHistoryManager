#include "BrowserHistory.h"
#include <iostream>

using namespace std;

// Constructor
BrowserHistory::BrowserHistory()
{
    head = nullptr;
    tail = nullptr;
    current = nullptr;
}

// Visit a new URL
void BrowserHistory::visit(string url)
{
    Node* newNode = new Node(url);

    // First website
    if (head == nullptr)
    {
        head = tail = current = newNode;
        return;
    }

    // Delete forward history if current is not at the last page
    if (current != tail)
    {
        Node* temp = current->next;

        while (temp != nullptr)
        {
            Node* nextNode = temp->next;
            delete temp;
            temp = nextNode;
        }

        current->next = nullptr;
        tail = current;
    }

    // Add new page
    tail->next = newNode;
    newNode->prev = tail;
    tail = newNode;
    current = newNode;
}

// Go Back
void BrowserHistory::back()
{
    if (current == nullptr)
    {
        cout << "No pages visited.\n";
        return;
    }

    if (current->prev == nullptr)
    {
        cout << "Already at the first page.\n";
        return;
    }

    current = current->prev;

    cout << "Moved Back to: " << current->url << endl;
}

// Go Forward
void BrowserHistory::forward()
{
    if (current == nullptr)
    {
        cout << "No pages visited.\n";
        return;
    }

    if (current->next == nullptr)
    {
        cout << "No forward history.\n";
        return;
    }

    current = current->next;

    cout << "Moved Forward to: " << current->url << endl;
}

// Show Current Page
void BrowserHistory::currentPage()
{
    if (current == nullptr)
    {
        cout << "No page open.\n";
        return;
    }

    cout << "Current Page: " << current->url << endl;
}

// Show Complete History
void BrowserHistory::showHistory()
{
    if (head == nullptr)
    {
        cout << "History is empty.\n";
        return;
    }

    Node* temp = head;

    cout << "\n========== Browser History ==========\n";

    while (temp != nullptr)
    {
        if (temp == current)
            cout << "-> " << temp->url << " (Current)\n";
        else
            cout << "   " << temp->url << endl;

        temp = temp->next;
    }

    cout << "=====================================\n";
}

// Destructor
BrowserHistory::~BrowserHistory()
{
    Node* temp = head;

    while (temp != nullptr)
    {
        Node* nextNode = temp->next;
        delete temp;
        temp = nextNode;
    }
}