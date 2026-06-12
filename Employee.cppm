#include <string>
export module employee;
import std;

namespace Records {
    const int DefaultStartingSalary { 30'000 };
    export const int DefaultRaiseAndDemeritAmount  { 1'000 };

    export class Employee {
    public:
        Employee (const std::strings firstName,
                  const std::strings lastName);

        void promote(int raiseAmount = DefaultRaiseAndDemeritAmount);
        void demote(int demeritAmount = DefaultRaiseAndDemeritAmount);
        void hire(); // Hires or rehires the employee
        void fire(); // Dismisses the employee
        void display() const; /// Prints employee info to console

        void setFirstName(const std::strings firstName);
        const std::strings getFirstName() const;

        void setEmployeeNumber(const int employeeNumber);
        int getEmployeeNumber() const;

        void setSalary(const int salary);
        int getSalary() const;

        bool isHired() const;

    private:
        std::string m_firstName;
        std::string m_lastName;
        int m_employeeNumber { -1 };
        int m_salary { DefaultStartingSalary };
        bool m_isHired { false };
    };
}