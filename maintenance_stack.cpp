#include "program6.h"

MaintenanceStack::MaintenanceStack()
{
    iTop = -1;
}

MaintenanceStack::~MaintenanceStack()
{
}

bool MaintenanceStack::isFull()
{
    return iTop == MAX_SIZE - 1;
}

bool MaintenanceStack::isEmpty()
{
    return iTop == -1;
}

void MaintenanceStack::peekRequest()
{
    if (isEmpty())
    {
        cout << "Maintenance stack is empty." << endl;
    }
    else
    {
        cout << "Latest Request Number: " << stackArr[iTop].iRequestNumber
             << ", Description: " << stackArr[iTop].szIssue
             << ", Reported By: " << stackArr[iTop].szReporter << endl;
    }
}

void MaintenanceStack::pushRequest(int iReqNum, string szIssue, string szReporter)
{
    assert(!isFull());

    iTop++;
    stackArr[iTop].iRequestNumber = iReqNum;
    stackArr[iTop].szIssue = szIssue;
    stackArr[iTop].szReporter = szReporter;
}

string MaintenanceStack::popRequest()
{
    assert(!isEmpty());

    string result = "Resolving Request Number: " + to_string(stackArr[iTop].iRequestNumber) +
                    ", Description: " + stackArr[iTop].szIssue +
                    ", Reported By: " + stackArr[iTop].szReporter;

    iTop--;

    return result;
}
