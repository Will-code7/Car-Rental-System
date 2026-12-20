#include "Agency.h"
#include <iostream>
#include <limits>
#include <algorithm>
#include <cctype>

namespace {
int readInt(const std::string& prompt) {
    int value;
    while (true) {
        std::cout << prompt;
        if (std::cin >> value) {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return value;
        }
        std::cout << "Invalid input. Please enter a whole number.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}
std::string readLine(const std::string& prompt) {
    std::string value;
    std::cout << prompt;
    std::getline(std::cin, value);
    return value;
}
}

Agency::Agency() : nextCustomerId(1), nextRentalId(1) {
    cars.emplace_back(101, "Toyota", "Corolla", 2022, 80.0);
    cars.emplace_back(102, "Honda", "Civic", 2021, 95.0);
    cars.emplace_back(103, "BMW", "3-Series", 2023, 180.0);
    cars.emplace_back(104, "Mercedes", "C-Class", 2022, 200.0);
    cars.emplace_back(105, "Hyundai", "Elantra", 2020, 75.0);
}

Car* Agency::findCar(int id) {
    for (auto& car : cars) if (car.getId() == id) return &car;
    return nullptr;
}
Customer* Agency::findCustomer(int id) {
    for (auto& customer : customers) if (customer.getId() == id) return &customer;
    return nullptr;
}

void Agency::showCars(bool availableOnly) const {
    std::cout << "\nID   " << std::left << "Brand          Model          Year    Rate(GEL)   Status\n";
    std::cout << "----------------------------------------------------------------\n";
    bool found = false;
    for (const auto& car : cars) {
        if (!availableOnly || car.isAvailable()) {
            car.display();
            found = true;
        }
    }
    if (!found) std::cout << "No cars match this view.\n";
}

void Agency::searchCars() const {
    std::string term = readLine("Enter brand or model to search: ");
    std::transform(term.begin(), term.end(), term.begin(),
                   [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
    bool found = false;
    for (const auto& car : cars) {
        std::string brand = car.getBrand(), model = car.getModel();
        std::transform(brand.begin(), brand.end(), brand.begin(),
                       [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
        std::transform(model.begin(), model.end(), model.begin(),
                       [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
        if (brand.find(term) != std::string::npos || model.find(term) != std::string::npos) {
            car.display(); found = true;
        }
    }
    if (!found) std::cout << "No matching car found.\n";
}

void Agency::addCustomer() {
    std::string name = readLine("Customer full name: ");
    std::string phone = readLine("Customer phone: ");
    if (name.empty() || phone.empty()) {
        std::cout << "Name and phone cannot be empty.\n";
        return;
    }
    customers.emplace_back(nextCustomerId, name, phone);
    std::cout << "Customer added. ID: " << nextCustomerId++ << '\n';
}

void Agency::showCustomers() const {
    if (customers.empty()) { std::cout << "No customers registered yet.\n"; return; }
    for (const auto& customer : customers) customer.display();
}

void Agency::rentCar() {
    showCars(true);
    int carId = readInt("Enter car ID to rent: ");
    Car* car = findCar(carId);
    if (!car) { std::cout << "Car ID not found.\n"; return; }
    if (!car->isAvailable()) { std::cout << "That car is already rented.\n"; return; }

    showCustomers();
    int customerId = readInt("Enter customer ID (register customer first): ");
    Customer* customer = findCustomer(customerId);
    if (!customer) { std::cout << "Customer ID not found.\n"; return; }

    int days = readInt("Number of rental days: ");
    if (days <= 0 || days > 365) { std::cout << "Days must be between 1 and 365.\n"; return; }

    rentals.emplace_back(nextRentalId++, carId, customerId, days, car->getDailyRate());
    car->setAvailable(false);
    std::cout << "Rental successful. Total fee: " << days * car->getDailyRate()
              << " GEL. Rental ID: " << nextRentalId - 1 << '\n';
}

void Agency::returnCar() {
    int rentalId = readInt("Enter active rental ID to return: ");
    for (auto& rental : rentals) {
        if (rental.getRentalId() == rentalId && rental.isActive()) {
            Car* car = findCar(rental.getCarId());
            if (car) car->setAvailable(true);
            rental.complete();
            std::cout << "Car returned successfully.\n";
            return;
        }
    }
    std::cout << "Active rental not found.\n";
}

void Agency::showRentalHistory() const {
    if (rentals.empty()) { std::cout << "No rental history yet.\n"; return; }
    for (const auto& rental : rentals) rental.display();
}
