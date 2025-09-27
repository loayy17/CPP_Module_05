#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

static void runAFormScenario(Bureaucrat& omar) {
    AForm* tax   = new PresidentialPardonForm("Zaphod");
    AForm* shrub = new ShrubberyCreationForm("Tree");
    AForm* robot = new RobotomyRequestForm("Drill");

    std::cout << omar << std::endl;
    std::cout << *tax << std::endl;
    omar.signForm(*tax);
    omar.executeForm(*tax);
    std::cout << *tax << std::endl;

    omar.signForm(*shrub);
    omar.executeForm(*shrub);
    std::cout << *shrub << std::endl;

    omar.signForm(*robot);
    omar.executeForm(*robot);
    std::cout << *robot << std::endl;

    delete tax;
    delete shrub;
    delete robot;
}

int main() {
    Bureaucrat omar("omar", 2);
    Bureaucrat loay("loay", 150);

    std::cout << "-- Strong omar run --" << std::endl;
    runAFormScenario(omar);

    std::cout << "-- loay run (should fail some operations) --" << std::endl;
    runAFormScenario(loay);

    return 0;
}