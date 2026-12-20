#include "Car.h"
#include <iostream>
#include <iomanip>

Car::Car(int id, const std::string& brand, const std::string& model,
         int year, double dailyRate)
    : id(id), brand(brand), model(model), year(year),
      dailyRate(dailyRate), available(true) {}

int Car::getId() const { return id; }
std::string Car::getBrand() const { return brand; }
std::string Car::getModel() const { return model; }
int Car::getYear() const { return year; }
double Car::getDailyRate() const { return dailyRate; }
bool Car::isAvailable() const { return available; }
void Car::setAvailable(bool status) { available = status; }

void Car::display() const {
    std::cout << std::left << std::setw(5) << id
              << std::setw(15) << brand
              << std::setw(15) << model
              << std::setw(8) << year
              << std::setw(12) << std::fixed << std::setprecision(2) << dailyRate
              << (available ? "Available" : "Rented") << '\n';
}
