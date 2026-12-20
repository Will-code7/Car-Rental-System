#ifndef AGENCY_H
#define AGENCY_H

#include "Car.h"
#include "Customer.h"
#include "Rental.h"
#include <vector>

class Agency {
private:
    std::vector<Car> cars;
    std::vector<Customer> customers;
    std::vector<Rental> rentals;
    int nextCustomerId;
    int nextRentalId;

    Car* findCar(int id);
    Customer* findCustomer(int id);

public:
    Agency();
    void showCars(bool availableOnly = false) const;
    void searchCars() const;
    void addCustomer();
    void showCustomers() const;
    void rentCar();
    void returnCar();
    void showRentalHistory() const;
};

#endif
