/*
Name : Christopher gichuru 
Reg. no.CT101/G/29020/25
Description: program to calculate employee salaries in company 

*/#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    // ---------- 1D ARRAY: Weekly Revenue Tracker ----------
    const string days[7] = {"Monday", "Tuesday", "Wednesday", "Thursday",
                            "Friday", "Saturday", "Sunday"};
    double revenue[7];
    double totalRevenue = 0;

    cout << "=== Weekly Revenue Tracker ===\n";
    for (int i = 0; i < 7; i++) {
        cout << "Enter revenue for " << days[i] << ": ";
        cin >> revenue[i];
        totalRevenue += revenue[i];
    }
    cout << fixed << setprecision(2);
    cout << "\nTotal weekly revenue: " << totalRevenue << endl;
    cout << "Average daily revenue: " << totalRevenue / 7 << endl;

    // ---------- 2D ARRAY: Room Occupancy (One Branch) ----------
    int occupancy[5][10];

    // Simulate input: 1 = occupied, 0 = vacant
    for (int f = 0; f < 5; f++)
        for (int r = 0; r < 10; r++)
            occupancy[f][r] = rand() % 2;

    cout << "\n=== Room Occupancy (One Branch) ===\n";
    for (int f = 0; f < 5; f++) {
        int occupied = 0, vacant = 0;
        for (int r = 0; r < 10; r++) {
            if (occupancy[f][r] == 1) occupied++;
            else vacant++;
        }
        cout << "Floor " << f + 1 << ": Occupied = " << occupied
             << ", Vacant = " << vacant << endl;
    }

    // ---------- 3D ARRAY: Multiple Branches ----------
    int chain[3][5][10];
    int totalOccupied = 0;

    for (int b = 0; b < 3; b++)
        for (int f = 0; f < 5; f++)
            for (int r = 0; r < 10; r++) {
                chain[b][f][r] = rand() % 2;
                if (chain[b][f][r] == 1) totalOccupied++;
            }

    cout << "\n=== Hotel Chain (3 Branches) ===\n";
    cout << "Total occupied rooms across all branches: "
         << totalOccupied << " out of 150" << endl;

    return 0;
}
