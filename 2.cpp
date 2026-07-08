#include <iostream>
#include <string>
using namespace std;

int main() {
    string sid, sname, book, id;
    string issueDate, dueDate;

    cout << "LIBRARIAN ENTRY\n";

    cout << "Student ID: ";
    cin >> sid;

    cin.ignore();

    cout << "Student Name: ";
    getline(cin, sname);

    cout << "Book Name: ";
    getline(cin, book);

    cout << "Issue Date: ";
    getline(cin, issueDate);

    cout << "Due Date: ";
    getline(cin, dueDate);

    cout << "\nSTUDENT ERP\n";

    cout << "Enter Student ID: ";
    cin >> id;

    if(id == sid) {
        cout << "\nStudent ID: " << sid;
        cout << "\nStudent Name: " << sname;
        cout << "\nBook Name: " << book;
        cout << "\nIssue Date: " << issueDate;
        cout << "\nDue Date: " << dueDate;
    }
    else {
        cout << "\nNo Record Found!";
    }

    return 0;
}
