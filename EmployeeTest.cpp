import std;
import employee;

using namespace std;
using namespace Records;

int main() { 
    println("Testing Employee Class");
    Employee emp {"Jane", "Doe"};
    emp.setFirstNmae("John");
    emp.setLastName("Doe");
    emp.setEmployeeNumber(1);
    emp.setSalary(50'000);
    emp.promote();
    emp.promote(50);
    emp.hire();
    emp.display();
}
