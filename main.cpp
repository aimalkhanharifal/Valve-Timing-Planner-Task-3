#include <iostream>
#include <fstream>
#include <sstream>
using namespace std;

int main()
{
    ifstream file("line2_flight.csv");

    if (!file.is_open())
    {
        cout << "CSV file not found!" << endl;
        return 1;
    }

    string line;

    getline(file, line);

    int valve;
    int flight;

    while (getline(file, line))
    {
        stringstream ss(line);

        char comma;

        ss >> valve >> comma >> flight;

        cout << "Valve: " << valve
             << " Flight Time: " << flight
             << " us" << endl;
    }

    file.close();

    return 0;
}