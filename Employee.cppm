export module employee;
import std;

namespace Records {
    // Not exported no need to access outside of module
    const int DefaultStartingSalary {30'000};
    export const int DefaultRaiseAndDemeritAmount {1'000};

    export class Employee 
    {
    public:
	    Employee(const std::string& firstName, const std::string& lastName);

	    void promote(int raiseAmount = DefaultRaiseAndDemeritAmount);
	    void demote(int demoteAmount = DefaultRaiseAndDemeritAmount);
	    void hire(); // hire 
	    void fire(); //fire
	    void display() const;

	    // Getters and Setters
	    // Const can not change firstname in function body pass a refernce and not a copy
	    void setFirstName(const std::string& firstName);
	    // First const the caller cannot modify std::string returned second const stops modifcation of firstName
	    const std::string& getFirstName() const;
	    void setLastName(const std::string& lastName);
	    const std::string& getLastName() const;

	    void setEmployeeNumber(int employeeNumber);
	    int getEmployeeNumber() const;
            // Passing int or small trival types, int is 4 bits fine to pass by value.     
            void SetSalary(int newSalary);
	    int getSalary() const;

	    bool isHired() const;


    private:
	    std::string m_firstName;
	    std::string m_lastname;
	    int e_employeeNumber { -1 };
	    int m_salary { DefaultStartingSalary };
	    bool m_hired { false };
    };


}


