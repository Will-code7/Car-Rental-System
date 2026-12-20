#ifndef RENTAL_H
#define RENTAL_H

#include <string>

class Rental {
private:
    int rentalId;
    int carId;
    int customerId;
    int days;
    double totalCost;
    bool active;

public:
    Rental(int rentalId, int carId, int customerId, int days, double dailyRate);
    int getRentalId() const;
    int getCarId() const;
    int getCustomerId() const;
    bool isActive() const;
    void complete();
    void display() const;
};

#endif
