#ifndef CUSTOMER_H
#define CUSTOMER_H

#include <string>

class Customer {
private:
    int id;
    std::string name;
    std::string phone;

public:
    Customer(int id, const std::string& name, const std::string& phone);
    int getId() const;
    std::string getName() const;
    std::string getPhone() const;
    void display() const;
};

#endif
