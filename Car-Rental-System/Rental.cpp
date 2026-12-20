#include "Rental.h"
#include <iostream>
#include <iomanip>

Rental::Rental(int rentalId, int carId, int customerId, int days, double dailyRate)
    : rentalId(rentalId), carId(carId), customerId(customerId), days(days),
      totalCost(days * dailyRate), active(true) {}

int Rental::getRentalId() const { return rentalId; }
int Rental::getCarId() const { return carId; }
int Rental::getCustomerId() const { return customerId; }
bool Rental::isActive() const { return active; }
void Rental::complete() { active = false; }

void Rental::display() const {
    std::cout << "Rental #" << rentalId << " | Car ID: " << carId
              << " | Customer ID: " << customerId << " | Days: " << days
              << " | Fee: " << std::fixed << std::setprecision(2) << totalCost
              << " GEL | Status: " << (active ? "Active" : "Returned") << '\n';
}
