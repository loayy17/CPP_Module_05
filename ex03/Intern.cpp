#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
Intern::Intern() {}
Intern::Intern(const Intern& other) {
    (void)other;
}
Intern& Intern::operator=(const Intern& other) {
    (void)other;
    return *this;
}
Intern::~Intern() {}
AForm* Intern::makeForm(const std::string& formName, const std::string& target) {
    enum FormType { SHRUBBERY_CREATION, ROBOTOMY_REQUEST, PRESIDENTIAL_PARDON, UNKNOWN };
    FormType    formType     = UNKNOWN;
    std::string formNames[3] = {"shrubbery creation", "robotomy request", "presidential pardon"};
    for (int i = 0; i < 3; ++i) {
        if (formName == formNames[i]) {
            formType = static_cast<FormType>(i);
            break;
        }
    }
    switch (formType) {
        case SHRUBBERY_CREATION:
            std::cout << "Intern creates " << formNames[SHRUBBERY_CREATION] << std::endl;
            return new ShrubberyCreationForm(target);
        case ROBOTOMY_REQUEST:
            std::cout << "Intern creates " << formNames[ROBOTOMY_REQUEST] << std::endl;
            return new RobotomyRequestForm(target);
        case PRESIDENTIAL_PARDON:
            std::cout << "Intern creates " << formNames[PRESIDENTIAL_PARDON] << std::endl;
            return new PresidentialPardonForm(target);
        default:
            std::cout << "Intern could not find the form: " << formName << std::endl;
            return 0;
    }
}