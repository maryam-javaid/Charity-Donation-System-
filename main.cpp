#include <iostream>
#include <fstream>
#include <iomanip>

using namespace std;

// Structure
struct Donor {
    int id;
    string name;
    string city;
    float amount;
};

// Function prototypes
void addDonor();
void viewDonors();
void searchDonor();
void totalDonations();

// Main menu
void menu() {
    cout << "\n=====================================\n";
    cout << "     CHARITY DONATION SYSTEM\n";
    cout << "=====================================\n";

    cout << "1. Add Donor\n";
    cout << "2. View Donors\n";
    cout << "3. Search Donor\n";
    cout << "4. Total Donations\n";
    cout << "5. Exit\n";

    cout << "=====================================\n";
    cout << "Enter choice: ";
}

// Add donor
void addDonor() {

    Donor d;

    cout << "\nEnter Donor ID: ";
    cin >> d.id;

    cout << "Enter Name: ";
    cin >> d.name;

    cout << "Enter City: ";
    cin >> d.city;

    cout << "Enter Donation Amount: ";
    cin >> d.amount;

    ofstream file("donors.txt", ios::app);

    file << d.id << " "
         << d.name << " "
         << d.city << " "
         << d.amount << endl;

    file.close();

    cout << "\nDonor Added Successfully!\n";
}

// View donors
void viewDonors() {

    ifstream file("donors.txt");

    Donor d;

    cout << "\n============== DONOR LIST ==============\n\n";

    cout << left
         << setw(10) << "ID"
         << setw(15) << "NAME"
         << setw(15) << "CITY"
         << setw(10) << "AMOUNT" << endl;

    cout << "---------------------------------------------\n";

    while (file >> d.id >> d.name >> d.city >> d.amount) {

        cout << left
             << setw(10) << d.id
             << setw(15) << d.name
             << setw(15) << d.city
             << setw(10) << d.amount << endl;
    }

    file.close();
}

// Search donor
void searchDonor() {

    int searchId;
    bool found = false;

    cout << "\nEnter Donor ID to Search: ";
    cin >> searchId;

    ifstream file("donors.txt");

    Donor d;

    while (file >> d.id >> d.name >> d.city >> d.amount) {

        if (d.id == searchId) {

            cout << "\nDonor Found!\n";
            cout << "Name   : " << d.name << endl;
            cout << "City   : " << d.city << endl;
            cout << "Amount : " << d.amount << endl;

            found = true;
            break;
        }
    }

    if (!found) {
        cout << "\nDonor Not Found!\n";
    }

    file.close();
}

// Total donations
void totalDonations() {

    ifstream file("donors.txt");

    Donor d;
    float total = 0;

    while (file >> d.id >> d.name >> d.city >> d.amount) {

        total += d.amount;
    }

    cout << "\nTotal Donations = " << total << endl;

    file.close();
}

// Main function
int main() {

    int choice;

    while (true) {

        menu();
        cin >> choice;

        switch (choice) {

            case 1:
                addDonor();
                break;

            case 2:
                viewDonors();
                break;

            case 3:
                searchDonor();
                break;

            case 4:
                totalDonations();
                break;

            case 5:
                cout << "\nExiting Program...\n";
                return 0;

            default:
                cout << "\nInvalid Choice!\n";
        }
    }

    return 0;
}