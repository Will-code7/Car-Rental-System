#include "Customer.h"
#include <iostream>

Customer::Customer(int id, const std::string& name, const std::string& phone)
    : id(id), name(name), phone(phone) {}

int Customer::getId() const { return id; }
std::string Customer::getName() const { return name; }
std::string Customer::getPhone() const { return phone; }

void Customer::display() const {
    std::cout << "Customer ID: " << id << " | Name: " << name
              << " | Phone: " << phone << '\n';
}
