#ifndef NODE_H
#define NODE_H

#include <iostream>
#include <string>

using namespace std;

class Node
{
public:
    string url;
    Node* prev;
    Node* next;

    Node(string website)
    {
        url = website;
        prev = nullptr;
        next = nullptr;
    }
};

#endif