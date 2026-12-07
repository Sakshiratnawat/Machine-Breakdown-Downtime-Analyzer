#include <iostream>
#include <stdexcept>
using namespace std;

class Machine
{
private:
    int machineID;
    int runningMinutes;
    int downtimeMinutes;

public:

    // Default and parameterized constructor
    Machine(int id = 0, int running = 0, int downtime = 0)
    {
        machineID = id;
        runningMinutes = running;
        downtimeMinutes = downtime;
    }

    // Operator overloading for +=
    Machine& operator+=(int minutes)
    {
        if (minutes < 0 || minutes > runningMinutes - downtimeMinutes)
        {
            throw invalid_argument("Invalid breakdown interval!");
        }

        downtimeMinutes += minutes;
        return *this;
    }

    // Operator overloading for -
    int operator-(const Machine &m) const
    {
        return runningMinutes - m.runningMinutes;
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

int main()
{
    // Array of five Machine objects
    Machine machines[5] =
    {
        Machine(1, 1000, 100),
        Machine(2, 1200, 150),
        Machine(3, 900, 80),
        Machine(4, 1100, 200),
        Machine(5, 1300, 120)
    };

    int minutes;

    cout << "====================================\n";
    cout << " MACHINE BREAKDOWN & DOWNTIME ANALYZER\n";
    cout << "====================================\n";

    // Adding breakdown intervals
    cout << "\nEnter new breakdown minutes for each machine:\n";

    for (int i = 0; i < 5; i++)
    {
        cout << "\nMachine " << machines[i].getID()
             << " breakdown minutes: ";

        cin >> minutes;

        try
        {
            machines[i] += minutes;
            cout << "Breakdown recorded successfully!";
        }
        catch (const exception &e)
        {
            cout << "Error: " << e.what();
        }
    }

    // Comparing running time
    cout << "\n\n====================================\n";
    cout << " RUNNING TIME COMPARISON\n";
    cout << "====================================\n";

    cout << "Difference between Machine 2 and Machine 1: "
         << machines[1] - machines[0] << " minutes\n";

    // Comparing downtime
    cout << "\n====================================\n";
    cout << " DOWNTIME COMPARISON\n";
    cout << "====================================\n";

    if (machines[3] > machines[0])
    {
        cout << "Machine 4 has more downtime than Machine 1.\n";
    }
    else
    {
        cout << "Machine 1 has more downtime than Machine 4.\n";
    }

    // Sorting machines by downtime (descending order)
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
