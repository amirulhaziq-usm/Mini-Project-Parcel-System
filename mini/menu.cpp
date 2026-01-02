#include <iostream>
#include <iomanip>
#include "main.hpp"
#include <limits>
using namespace std;

int trackingID[100];
string sender[100];
string receiver[100];
float weight[100];
string status[100];
int countParcel = 0;

void printcust(){
    cout << "\n\n\n--- Parcel Management System ---\n";
    cout << "--- Customer panels ---\n";
    cout << "1. Add Parcel\n";
    cout << "2. Search Parcel\n";
    cout << "3. Delete Parcel\n";
    cout << "4. Calculate Cost\n";
    cout << "5. Confirm Delivery\n";
    cout << "6. Pending Parcels\n\n";
    cout << "Enter your Choice :";
}

void printadmin(){
    cout << "\n\n\n--- Parcel Management System ---\n";
    cout << "--- Admin panels ---\n";
    cout << "1. Display Parcels\n";
    cout << "2. Generate Report\n";
    cout << "3. Update Status\n\n";
    cout << "Enter your Choice :";
}

void addparcels() {
    cout << "\nEnter Tracking ID: ";
    cin >> trackingID[countParcel];
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Sender Name: ";
    getline(cin, sender[countParcel]);
    cout << "Receiver Name: ";
    getline(cin, receiver[countParcel]);
    cout << "Weight (kg): ";
    cin >> weight[countParcel];
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    status[countParcel] = "Pending";
    countParcel++;
    cout << "Parcel Added Successfully!\n";
}

void displayParcels() {
    if (countParcel == 0) {
        cout << "\nNo parcels to display.\n\n\n";
        return;
    }

    cout << "\n";
    cout << left << setw(12) << "TrackingID"
         << setw(15) << "Sender"
         << setw(15) << "Receiver"
         << setw(10) << "Weight"
         << setw(12) << "Status" << endl;
    cout << string(64, '-') << endl;

    for (int i = 0; i < countParcel; i++) {
        cout << left << setw(12) << trackingID[i]
             << setw(15) << sender[i]
             << setw(15) << receiver[i]
             << setw(10) << weight[i]
             << setw(12) << status[i] << endl;
    }
    cout<<"\n\n\n";
}

void searchParcel() {
    int id;
    cout << "Enter Tracking ID to search: ";
    cin >> id;

    for (int i = 0; i < countParcel; i++) {
        if (trackingID[i] == id) {
            cout << "\nParcel Found!";
            cout << "\nSender: " << sender[i];
            cout << "\nReceiver: " << receiver[i];
            cout << "\nWeight: " << weight[i];
            cout << "\nStatus: " << status[i] << endl;
            return;
        }
    }
    cout << "Parcel Not Found!\n\n\n";
}

void updateStatus() {
    int id;
    cout << "Enter Tracking ID to update status: ";
    cin >> id;
    cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Added to allow spaces in status

    for (int i = 0; i < countParcel; i++) {
        if (trackingID[i] == id) {
            cout << "Enter New Status: ";
            getline(cin, status[i]);
            cout << "Status Updated!\n";
            return;
        }
    }
    cout << "Parcel Not Found!\n\n\n";
}

void deleteParcel() {
    int id;
    cout << "Enter Tracking ID to delete: ";
    cin >> id;

    for (int i = 0; i < countParcel; i++) {
        if (trackingID[i] == id) {
            for (int j = i; j < countParcel - 1; j++) {
                trackingID[j] = trackingID[j + 1];
                sender[j] = sender[j + 1];
                receiver[j] = receiver[j + 1];
                weight[j] = weight[j + 1];
                status[j] = status[j + 1];
            }
            countParcel--;
            cout << "Parcel Deleted!\n";
            return;
        }
    }
    cout << "Parcel Not Found!\n\n\n";
}

void calculateCost() {
    int id;
    cout << "Enter Tracking ID to calculate cost: ";
    cin >> id;

    for (int i = 0; i < countParcel; i++) {
        if (trackingID[i] == id) {
            float cost = weight[i] * 5;
            cout << "Cost for Parcel " << id << " is: " << cost << endl;
            return;
        }
    }
    cout << "Parcel Not Found!\n\n\n";
}

void confirmDelivery() {
    int id;
    cout << "Enter Tracking ID to confirm delivery: ";
    cin >> id;

    for (int i = 0; i < countParcel; i++) {
        if (trackingID[i] == id) {
            status[i] = "Delivered";
            cout << "Delivery Confirmed!\n";
            return;
        }
    }
    cout << "Parcel Not Found!\n\n\n";
}

void showPendingParcels() {
    bool hasPending = false;
    for (int i = 0; i < countParcel; i++) {
        if (status[i] == "Pending") {
            cout << "Tracking ID: " << trackingID[i] << " | Sender: " << sender[i] << " | Receiver: " << receiver[i] << endl;
            hasPending = true;
        }
    }
    if (!hasPending)
        cout << "No pending parcels.\n\n\n";
}

void generateReport() {
    cout << "\n--- Parcel Report ---\n";
    displayParcels();
    cout << "\nTotal Parcels: " << countParcel << endl;
}