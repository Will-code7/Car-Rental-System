#include "Agency.h"
#include <iostream>
#include <limits>

int main() {
    Agency agency;
    int choice;

    do {
        std::cout << "\n========== CAR RENTAL SYSTEM =========="
              << "\n1. View all cars"
              << "\n2. View available cars"
              << "\n3. Search cars"
              << "\n4. Register customer"
              << "\n5. View customers"
              << "\n6. Rent a car"
              << "\n7. Return a car"
              << "\n8. View rental history"
              << "\n0. Exit"
              << "\n======================================\n";

        std::cout << "Choose an option: ";
        if (!(std::cin >> choice)) {
            std::cout << "Please enter a number.\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        switch (choice) {
            case 1: agency.showCars(); break;
            case 2: agency.showCars(true); break;
            case 3: agency.searchCars(); break;
            case 4: agency.addCustomer(); break;
            case 5: agency.showCustomers(); break;
            case 6: agency.rentCar(); break;
            case 7: agency.returnCar(); break;
            case 8: agency.showRentalHistory(); break;
            case 0: std::cout << "Thank you for using Car Rental System. Goodbye!\n"; break;
            default: std::cout << "Invalid option. Choose from the menu.\n";
        }
    } while (choice != 0);

    return 0;
}
