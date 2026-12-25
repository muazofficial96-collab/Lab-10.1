// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 10 - Task 2: Total and Average Land Holding

#include <iostream>
#include <string>
using namespace std;

struct Farmer {
    int id;
    string name;
    string district;
    double landAcres;
};

Farmer farmers[] = {
    {1, "Ali Raza", "Multan", 12.5},
    {2, "Ahmed Khan", "Lahore", 8.0},
    {3, "Usman Tariq", "Multan", 20.0},
    {4, "Bilal Hussain", "Faisalabad", 5.5},
    {5, "Hassan Javed", "Multan", 15.0}
};
int totalFarmers = 5;

int main() {
    double total = 0;
    for (int i = 0; i < totalFarmers; i++) {
        total += farmers[i].landAcres;
    }
    double average = total / totalFarmers;

    cout << "Total land = " << total << " acres" << endl;
    cout << "Average land holding = " << average << " acres" << endl;
    return 0;
}
