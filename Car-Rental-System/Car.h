#ifndef CAR_H
#define CAR_H

#include <string>

class Car {
private:
    int id;
    std::string brand;
    std::string model;
    int year;
    double dailyRate;
    bool available;

public:
    Car(int id, const std::string& brand, const std::string& model,
        int year, double dailyRate);

    int getId() const;
    std::string getBrand() const;
    std::string getModel() const;
    int getYear() const;
    double getDailyRate() const;
    bool isAvailable() const;

    void setAvailable(bool status);
    void display() const;
};

#endif
