#include "program6.h"

TrainQueue::TrainQueue()
{
    iFront = 0;
    iRear = 0;
    iCount = 0;
}

TrainQueue::~TrainQueue()
{
}

bool TrainQueue::isFull()
{
    return iCount == MAX_SIZE;
}

bool TrainQueue::isEmpty()
{
    return iCount == 0;
}

void TrainQueue::peekTrain()
{
    if (isEmpty())
    {
        cout << "Train queue is empty." << endl;
    }
    else
    {
        cout << "Next Train Number: " << queueArr[iFront].iTrainNumber
             << ", Destination: " << queueArr[iFront].szDestination
             << ", Departure Time: " << queueArr[iFront].szDepartureTime
             << ", Passengers: " << queueArr[iFront].iPassengers << endl;
    }
}

void TrainQueue::enqueueTrain(int iTrainNum, string szDest, string szTime, int iPassengers)
{
    assert(!isFull());

    queueArr[iRear].iTrainNumber = iTrainNum;
    queueArr[iRear].szDestination = szDest;
    queueArr[iRear].szDepartureTime = szTime;
    queueArr[iRear].iPassengers = iPassengers;

    iRear = (iRear + 1) % MAX_SIZE;
    iCount++;
}

string TrainQueue::dequeueTrain()
{
    assert(!isEmpty());

    string result = "Departing Train Number: " + to_string(queueArr[iFront].iTrainNumber) +
                    ", Destination: " + queueArr[iFront].szDestination +
                    ", Departure Time: " + queueArr[iFront].szDepartureTime +
                    ", Passengers: " + to_string(queueArr[iFront].iPassengers);

    iFront = (iFront + 1) % MAX_SIZE;
    iCount--;

    return result;
}
