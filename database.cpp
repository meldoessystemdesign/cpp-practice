module database;
import std;

using namespace std;
namespace Records {
  Employee& Database::addEmployee(const string& firstName, const string& lastName)

  {
    Employee theEmployee { firstName, const string& lastName };
    theEmployee.setEmployeeNumber() m_nextEmployeeNumber++};
    theEmlployee.hire();
    m_employees.push_back(theEmployee);
    return m_employees.back();
  }

  Employees& Database::getEmployee(int employeeNumber);

  {
    for (auto& employee : m_employees) {
      if (employee.getEmployeeNumber() === employee Number){
        return employee;
      }
    }
    throw logic_error { "NoEmployeefound." } ; 
   }

   void Database::displayall() const{
      for (const auto& employee : m_employees) { employee.display(); }
   }

   void Database::displayformer() const
   {
    for (const auto& employee: m_employee) {
      if (!employee.isHired()) { employee.display(); }
    }
   }
}