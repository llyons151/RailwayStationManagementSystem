#include "program6.h"

void displayMenu(string szMenuName, string szChoicesArr[], int iChoices)
{
    cout << szMenuName << endl;
    int i;
    cout << szBreakMessage;
    for(i = 0; i < iChoices - 1; i = i + 1)
    {
        cout << i+1 << ". " << szChoicesArr[i] << endl;
    }

    cout << "-1. " << szChoicesArr[i] << endl;
    cout << szBreakMessage << endl;
}

int main()
{
    string szMenuName = "\nRailway Station Management System";
    string szMenuChoicesArr[9] =
    {
        "Add a new train departure",
        "View the next train",
        "Process the next train",
        "Clear train departures",
        "File a new maintenance request",
        "View the latest maintenance request",
        "Resolve the latest maintenance request",
        "Clear maintenance requests",
        "Exit"
    };

    TrainQueue trainQueue;
    MaintenanceStack maintenanceStack;
    int iChoice;
    int iTrainNum;
    string szDest;
    string szTime;
    int iPassengers;
    int iReqNum;
    string szIssue;
    string szReporter;

    do
    {
        displayMenu(szMenuName, szMenuChoicesArr, 9);
        cout << "Select an option: ";
        cin >> iChoice;

        if (iChoice == 1)
        {
            cout << "Enter train number: ";
            cin >> iTrainNum;
            cin.ignore();
            cout << "Enter destination: ";
            getline(cin, szDest);
            cout << "Enter departure time: ";
            getline(cin, szTime);
            cout << "Enter passenger count: ";
            cin >> iPassengers;
            trainQueue.enqueueTrain(iTrainNum, szDest, szTime, iPassengers);
            cout << "Train added to queue." << endl;
        }
        else if (iChoice == 2)
        {
            cout << "Peeking the next train:" << endl;
            trainQueue.peekTrain();
        }
        else if (iChoice == 3)
        {
            if (!trainQueue.isEmpty())
            {
                cout << "Processing the next train:" << endl;
                cout << trainQueue.dequeueTrain() << endl;
            }
            else
            {
                cout << "Train queue is empty." << endl;
            }
        }
        else if (iChoice == 4)
        {
            while (!trainQueue.isEmpty())
            {
                trainQueue.dequeueTrain();
            }
            cout << "All train departures cleared." << endl;
        }
        else if (iChoice == 5)
        {
            cout << "Enter request number: ";
            cin >> iReqNum;
            cin.ignore();
            cout << "Enter maintenance issue: ";
            getline(cin, szIssue);
            cout << "Enter staff reporter name: ";
            getline(cin, szReporter);
            maintenanceStack.pushRequest(iReqNum, szIssue, szReporter);
            cout << "Maintenance request added to stack." << endl;
        }
        else if (iChoice == 6)
        {
            cout << "Peeking the latest maintenance request:" << endl;
            maintenanceStack.peekRequest();
        }
        else if (iChoice == 7)
        {
            if (!maintenanceStack.isEmpty())
            {
                cout << "Resolving the latest maintenance request:" << endl;
                cout << maintenanceStack.popRequest() << endl;
            }
            else
            {
                cout << "Maintenance stack is empty." << endl;
            }
        }
        else if (iChoice == 8)
        {
            while (!maintenanceStack.isEmpty())
            {
                maintenanceStack.popRequest();
            }
            cout << "All maintenance requests cleared." << endl;
        }
        else if (iChoice == -1)
        {
            cout << "Exiting program." << endl;
        }
    } while (iChoice != -1);

    return 0;
}
