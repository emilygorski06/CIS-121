#include <iostream>
#include <string>
#include <iomanip>
#include <sstream>

class employee {
private:
    std::string name;

protected:
    double salary;

    public:
    employee( std:: string name, double salary) : name(name), salary(salary) {}

    virtual std::string getDetails() const {
        std::ostringstream details;
        details << "Name: " << name << ", Salary: $" << std::fixed << std::setprecision(2) << salary;
        return details.str();
    }
};

class manager : public employee {
private:
    std::string department;
public:
    manager(std::string name, double salary, std::string department) : employee(name, salary), department(department) {}

    virtual std::string getDetails() const {
        std::ostringstream details;
        details << employee::getDetails() << ", Department: " << department;
        return details.str();
    }
    double bonus() const {
        return 0.5 * salary; // Assuming salary is accessible here, otherwise use a getter
    }
    double longtermBonus() const {
        return 0.5 * salary; // Assuming salary is accessible here, otherwise use a getter
    }
};

int main() {
    employee emp("John Doe", 50000);
    manager mgr("Jane Smith", 80000, "Sales");

    std::cout << emp.getDetails() << std::endl;
    std::cout << mgr.getDetails() << std::endl;
    std::cout << "Manager Bonus: $" << std::fixed << std::setprecision(2) << mgr.bonus() << std::endl;
    std::cout << "Manager Long-term Bonus: $" << std::fixed << std::setprecision(2) << mgr.longtermBonus() << std::endl;

    return 0;
}