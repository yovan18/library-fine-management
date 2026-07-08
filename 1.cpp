#include <iostream>
#include <string>
using namespace std;

class Library
{
public:
    string studentID;
    string studentName;
    string bookName;
    int issueDay, issueMonth, issueYear;
    int dueDay, dueMonth, dueYear;

    void managerEntry()
    {
        cout << "\n========== LIBRARIAN ==========\n";

        cout << "Enter Student ID : ";
        cin >> studentID;

        cin.ignore();

        cout << "Enter Student Name : ";
        getline(cin, studentName);

        cout << "Enter Book Name : ";
        getline(cin, bookName);

        cout << "Issue Date (DD MM YYYY): ";
        cin >> issueDay >> issueMonth >> issueYear;

        cout << "Due Date (DD MM YYYY): ";
        cin >> dueDay >> dueMonth >> dueYear;

        cout << "\nBook Assigned Successfully!\n";
    }

    void studentERP()
    {
        string id;

        cout << "\n========== STUDENT ERP ==========\n";

        cout << "Enter Student ID : ";
        cin >> id;

        if(id == studentID)
        {
            cout << "\n------ BOOK DETAILS ------\n";

            cout << "Student ID   : " << studentID << endl;
            cout << "Student Name : " << studentName << endl;
            cout << "Book Name    : " << bookName << endl;

            cout << "Issue Date   : "
                 << issueDay << "/"
                 << issueMonth << "/"
                 << issueYear << endl;

            cout << "Due Date     : "
                 << dueDay << "/"
                 << dueMonth << "/"
                 << dueYear << endl;

            fineCalculator();
        }
        else
        {
            cout << "\nNo Book Issued!\n";
        }
    }

    void fineCalculator()
    {
        int td, tm, ty;

        cout << "\nEnter Today's Date (DD MM YYYY): ";
        cin >> td >> tm >> ty;

        int dueTotal = dueYear*365 + dueMonth*30 + dueDay;
        int todayTotal = ty*365 + tm*30 + td;

        if(todayTotal > dueTotal)
        {
            int lateDays = todayTotal - dueTotal;
            int fine = lateDays * 5;

            cout << "\nBook is Overdue.\n";
            cout << "Late Days : " << lateDays << endl;
            cout << "Fine Amount : Rs." << fine << endl;
        }
        else
        {
            cout << "\nNo Fine.\n";
        }
    }
};

int main()
{
    Library lib;

    int choice;

    do
    {
        cout << "\n==============================";
        cout << "\nLIBRARY MANAGEMENT SYSTEM";
        cout << "\n==============================";
        cout << "\n1. Librarian";
        cout << "\n2. Student ERP";
        cout << "\n3. Exit";
        cout << "\nEnter Choice : ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                lib.managerEntry();
                break;

            case 2:
                lib.studentERP();
                break;

            case 3:
                cout << "\nThank You!\n";
                break;

            default:
                cout << "\nInvalid Choice!\n";
        }

    } while(choice != 3);

    return 0;
}
