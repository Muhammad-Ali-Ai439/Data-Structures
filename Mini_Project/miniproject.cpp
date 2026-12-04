
#include <iostream>
using namespace std;

const int SIZE = 100;

struct PrintJob
{
    int id;
    char studentName[50];
    char fileName[50];
    int pages;
};

class PrintJobSystem
{
private:
    PrintJob queue[SIZE];
    PrintJob completedStack[SIZE];
    PrintJob cancelledStack[SIZE];

    int front, rear;
    int topCompleted, topCancelled;
    int nextId;
    int totalCompleted, totalCancelled, totalPages;

public:
    PrintJobSystem()
    {
        front = 0;
        rear = -1;
        topCompleted = -1;
        topCancelled = -1;
        nextId = 101;
        totalCompleted = 0;
        totalCancelled = 0;
        totalPages = 0;
    }

    void addJob()
    {
        if (rear == SIZE - 1)
        {
            cout << "Queue is full!\n";
            return;
        }

        PrintJob job;
        job.id = nextId++;

        cout << "Enter student name: ";
        cin >> ws;
        cin.getline(job.studentName, 50);

        cout << "Enter file name: ";
        cin.getline(job.fileName, 50);

        cout << "Enter number of pages: ";
        cin >> job.pages;

        if (job.pages <= 0)
        {
            cout << "Invalid number of pages!\n";
            nextId--;
            return;
        }

        queue[++rear] = job;
        cout << "Job added successfully! ID: " << job.id << "\n";
    }

    void printNextJob()
    {
        if (front > rear)
        {
            cout << "No pending jobs!\n";
            return;
        }

        PrintJob job = queue[front++];

        cout << "\nPrinting Job ID: " << job.id << "\n";
        cout << "Student: " << job.studentName << "\n";
        cout << "File: " << job.fileName << "\n";
        cout << "Pages: " << job.pages << "\n";
        cout << "Printing completed!\n";

        if (topCompleted < SIZE - 1)
        {
            completedStack[++topCompleted] = job;
            totalCompleted++;
            totalPages += job.pages;
        }
        else
        {
            cout << "Completed history stack is full!\n";
        }

        if (front > rear)
        {
            front = 0;
            rear = -1;
        }
    }

    void displayPendingJobs()
    {
        if (front > rear)
        {
            cout << "No pending jobs!\n";
            return;
        }

        cout << "\n--- Pending Jobs ---\n";

        for (int i = front; i <= rear; i++)
        {
            cout << "ID: " << queue[i].id
                 << " | Student: " << queue[i].studentName
                 << " | File: " << queue[i].fileName
                 << " | Pages: " << queue[i].pages << "\n";
        }
    }

    void viewNextJob()
    {
        if (front > rear)
        {
            cout << "No pending jobs!\n";
            return;
        }

        cout << "Next Job ID: " << queue[front].id << "\n";
        cout << "File: " << queue[front].fileName << "\n";
        cout << "Student: " << queue[front].studentName << "\n";
    }

    void cancelJob()
    {
        if (front > rear)
        {
            cout << "No jobs to cancel!\n";
            return;
        }

        int id;
        cout << "Enter Job ID to cancel: ";
        cin >> id;

        int found = -1;

        for (int i = front; i <= rear; i++)
        {
            if (queue[i].id == id)
            {
                found = i;
                break;
            }
        }

        if (found == -1)
        {
            cout << "Job ID not found!\n";
            return;
        }

        if (topCancelled == SIZE - 1)
        {
            cout << "Cancelled history stack is full!\n";
            return;
        }

        cancelledStack[++topCancelled] = queue[found];
        totalCancelled++;

        for (int i = found; i < rear; i++)
        {
            queue[i] = queue[i + 1];
        }

        rear--;
        cout << "Job cancelled successfully!\n";

        if (front > rear)
        {
            front = 0;
            rear = -1;
        }
    }

    void displayCompletedHistory()
    {
        if (topCompleted == -1)
        {
            cout << "No completed jobs!\n";
            return;
        }

        cout << "\n--- Completed Jobs (Latest First) ---\n";

        for (int i = topCompleted; i >= 0; i--)
        {
            cout << "ID: " << completedStack[i].id
                 << " | File: " << completedStack[i].fileName
                 << " | Student: " << completedStack[i].studentName << "\n";
        }
    }

    void displayCancelledJobs()
    {
        if (topCancelled == -1)
        {
            cout << "No cancelled jobs!\n";
            return;
        }

        cout << "\n--- Cancelled Jobs (Latest First) ---\n";

        for (int i = topCancelled; i >= 0; i--)
        {
            cout << "ID: " << cancelledStack[i].id
                 << " | File: " << cancelledStack[i].fileName << "\n";
        }
    }

    void showStatistics()
    {
        int pending = 0;

        if (front <= rear)
        {
            pending = rear - front + 1;
        }

        cout << "\n--- Statistics ---\n";
        cout << "Pending jobs: " << pending << "\n";
        cout << "Completed jobs: " << totalCompleted << "\n";
        cout << "Cancelled jobs: " << totalCancelled << "\n";
        cout << "Total pages printed: " << totalPages << "\n";
    }
};

int main()
{
    PrintJobSystem system;
    int choice;

    do
    {
        cout << "\n===== PRINT JOB MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Print Job\n";
        cout << "2. Print Next Job\n";
        cout << "3. Display Pending Jobs\n";
        cout << "4. View Next Job\n";
        cout << "5. Cancel Print Job\n";
        cout << "6. View Completed History\n";
        cout << "7. View Cancelled Jobs\n";
        cout << "8. View Statistics\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                system.addJob();
                break;
            case 2:
                system.printNextJob();
                break;
            case 3:
                system.displayPendingJobs();
                break;
            case 4:
                system.viewNextJob();
                break;
            case 5:
                system.cancelJob();
                break;
            case 6:
                system.displayCompletedHistory();
                break;
            case 7:
                system.displayCancelledJobs();
                break;
            case 8:
                system.showStatistics();
                break;
            case 0:
                cout << "Goodbye!\n";
                break;
            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 0);

    return 0;
}

