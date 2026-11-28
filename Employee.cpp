// Auto includes employee class from .cppm
module employee;
import std;
using namespace std;

namespace Records{
    // Tell compiler member of employee class
    Employee::Employee(const string& firstName, const string& lastName) : m_firstname {firstName}, m_lastName {lastName}{}

    void Employee::promote(int raiseAmount) {
         setSalary(getSalary() + raiseAmount);
    }

    void Employee::demote(int demoteAmount){
        setSalary(getSalary() + demoteAmount);
    }

    void Employee::hire(){ set m_hired = true;}
    void Employee::fire() {set m_hired = false;}
    
    void Employee::display(){
       println("Employee: {} {} ", getFirstName(), getLastName());
       println("-----------------------");
       println("{}", (isHired() ? "Current Employee" : "Former Employee"));
       println("Employee Number {}", getEmployeeNumber());
       println("Employee Salary {}", getSalary());
       println("");
    }

    // Getters / Setters
    void Employee::setFirstName(const string& firstname){m_firstName = firstName};
    const string& Employee::getFirstName() const {return m_firstName}; 
    void Employee::setLastName(const string& lastName){ m_lastName = lastName};
    const string& Employee::getLastName() const {return m_lastName};

    void Employee::setSalary(const int salary){m_salary = salary}; 
    int Employee::getSalary() const {return salary};

    void Employee::setEmployeeNumber(const int number){ m_employeeNumber = number};
    int Employee::getEmployeeNumber() const {return m_employeeNumber };

    bool Employee::isHired() const {return m_isHired};

}
