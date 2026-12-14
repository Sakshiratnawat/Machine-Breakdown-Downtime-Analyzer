#include <iostream>
#include <stdexcept>
#include <limits>
#include <cstdlib>
using namespace std;

class Machine
{
private:
    int machineID;
    int runningMinutes;
    int downtimeMinutes;

public:

    // Constructor
    Machine(int id = 0, int running = 0, int downtime = 0)
    {
        machineID = id;
        runningMinutes = running;
        downtimeMinutes = downtime;
    }

    // Operator overloading for +=
    Machine& operator+=(int minutes)
    {
        if (minutes < 0)
        {
            throw invalid_argument("Invalid breakdown minutes!");
        }

        downtimeMinutes += minutes;
        return *this;
    }

    // Operator overloading for -
    int operator-(const Machine &m) const
    {
        return abs(runningMinutes - m.runningMinutes);
    }

    // Operator overloading for >
    bool operator>(const Machine &m) const
    {
        return downtimeMinutes > m.downtimeMinutes;
    }

    // Display machine details
    void display() const
    {
        cout << "\nMachine ID: " << machineID;
        cout << "\nRunning Time: " << runningMinutes << " minutes";
        cout << "\nDowntime: " << downtimeMinutes << " minutes";
        cout << "\n-----------------------------";
    }

    // Get machine ID
    int getID() const
    {
        return machineID;
    }
};

// Function to take valid input
int getInput(string message)
{
    int value;

    while (true)
    {
        cout << message;

        if (cin >> value && value >= 0)
        {
            return value;
        }

        cout << "Invalid input! Enter a non-negative number.\n";

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

int main()
{
    Machine machines[5];

    cout << "====================================\n";
    cout << " MACHINE BREAKDOWN & DOWNTIME ANALYZER\n";
    cout << "====================================\n";

    // Taking details from user
    cout << "\nEnter details for 5 machines:\n";

    for (int i = 0; i < 5; i++)
    {
        int running, downtime, breakdown;

        cout << "\n========== MACHINE " << i + 1 << " ==========\n";

        running = getInput("Enter Running Time (minutes): ");

        downtime = getInput("Enter Initial Downtime (minutes): ");

        breakdown = getInput("Enter New Breakdown Minutes: ");

        machines[i] = Machine(i + 1, running, downtime);

        try
        {
            machines[i] += breakdown;
            cout << "Machine data recorded successfully!\n";
        }
        catch (const exception &e)
        {
            cout << "Error: " << e.what() << endl;
        }
    }

    // Running time comparison
    cout << "\n====================================\n";
    cout << " RUNNING TIME COMPARISON\n";
    cout << "====================================\n";

    cout << "Difference between Machine 2 and Machine 1: "
         << machines[1] - machines[0] << " minutes\n";

    // Downtime comparison
    cout << "\n====================================\n";
    cout << " DOWNTIME COMPARISON\n";
    cout << "====================================\n";

    if (machines[3] > machines[0])
    {
        cout << "Machine 4 has more downtime than Machine 1.\n";
    }
    else if (machines[0] > machines[3])
    {
        cout << "Machine 1 has more downtime than Machine 4.\n";
    }
    else
    {
        cout << "Machine 1 and Machine 4 have equal downtime.\n";
    }

    // Sorting machines by downtime (descending)
    for (int i = 0; i < 4; i++)
    {
        for (int j = i + 1; j < 5; j++)
        {
            if (machines[j] > machines[i])
            {
                Machine temp = machines[i];
                machines[i] = machines[j];
                machines[j] = temp;
            }
        }
    }

    // Final downtime ranking
    cout << "\n====================================\n";
    cout << " FINAL DOWNTIME RANKING\n";
    cout << "====================================\n";

    for (int i = 0; i < 5; i++)
    {
        cout << "\nRank " << i + 1;
        machines[i].display();
    }

    cout << "\n\nProgram completed successfully!\n";

    return 0;
}
