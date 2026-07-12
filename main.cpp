#include <iostream>
#include "BrowserHistory.h"

using namespace std;

int main()
{
    BrowserHistory browser;

    int choice;
    string url;

    do
    {
        cout << "\n========================================\n";
        cout << "       Browser History Manager\n";
        cout << "========================================\n";
        cout << "1. Visit URL\n";
        cout << "2. Back\n";
        cout << "3. Forward\n";
        cout << "4. Current Page\n";
        cout << "5. Show History\n";
        cout << "6. Exit\n";
        cout << "========================================\n";
        cout << "Enter your choice: ";

        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter URL: ";
                cin >> url;
                browser.visit(url);
                cout << "Visited: " << url << endl;
                break;

            case 2:
                browser.back();
                break;

            case 3:
                browser.forward();
                break;

            case 4:
                browser.currentPage();
                break;

            case 5:
                browser.showHistory();
                break;

            case 6:
                cout << "\nThank you for using Browser History Manager!\n";
                break;

            default:
                cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 6);

    return 0;
}