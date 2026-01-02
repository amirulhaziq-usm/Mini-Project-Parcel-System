#include <iostream>
#include <iomanip>
#include "main.hpp"
#include <limits>
using namespace std;

void custmenu(){
    int q = 0;
    int choice;
    while(q==0){
        printcust();
        cin >> choice;
        switch (choice) {
            case 1: addparcels(); break;
            case 2: searchParcel(); break;
            case 3: deleteParcel(); break;
            case 4: calculateCost(); break;
            case 5: confirmDelivery(); break;
            case 6: showPendingParcels(); break;
            default: cout << "Invalid choice!\n";
        }
        cout << "\n\nChoose 0 for Customer again or 1 to go to Admin: ";
        cin >> q;
    }

    if(q==1) adminmenu(); // call admin menu if user chooses 1
}