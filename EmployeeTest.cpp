import std;
import employee;

using namespace std;
using namespace Records;

int main() {
    println("Testing the Employee class.");
    Employee employee { "Jane", "Doe" };
    employee.setFirstName("Melvin");
    println("test passed {}", employee.getFirstName == "Melvin");
    employee.setLastName("Canela");
    println("test passed {}", employee.getLastName == "Canela");
    employee.setEmployeeNumber(44);
    println("test passed {}", employee.getEmployeeNumber == 44);
    employee.setSalary(600'000);
    println("test passed {}", employee.getSalary == 600'000);
    employee.promote(10'000);
    println("test passed {}", employee.getSalary == 610'000);
    employee.hire();
    println("test passed {}", employee.isHired == true);
    employee.fire();
    println("test passed {}", employee.isHired == false);
    println("test passed {}", employee.getSalary == 610'000);
}