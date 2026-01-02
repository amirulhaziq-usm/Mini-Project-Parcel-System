#include <iostream>
#include <iomanip>
#include "main.hpp"
#include <limits>
using namespace std;

void adminmenu(){
    int q = 1;
    int choice;
    while(q==1){
        printadmin();
        cin >> choice;
        switch (choice) {
            case 1: displayParcels(); break;
            case 2: generateReport(); break;
            case 3: updateStatus(); break;
            default: cout << "Invalid choice!\n\n\n";
        }
        cout << "\n\nChoose 1 to admin panels again, 0 to exit: ";
        cin >> q;
    }
}