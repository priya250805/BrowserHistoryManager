#ifndef BROWSER_HISTORY_H
#define BROWSER_HISTORY_H

#include "Node.h"

class BrowserHistory
{
private:
    Node* head;
    Node* tail;
    Node* current;

public:
    BrowserHistory();

    void visit(string url);

    void back();

    void forward();

    void currentPage();

    void showHistory();

    ~BrowserHistory();
};

#endif