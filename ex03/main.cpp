#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "Intern.hpp"

static void runScenario(Intern& intern, const std::string& formName, const std::string& target, Bureaucrat& signer, Bureaucrat& executor) {
    std::cout << "--- Scenario: " << formName << " for " << target << " ---\n";
    AForm* form = intern.makeForm(formName, target);
    if (!form) {
        std::cout << "Failed to create form: " << formName << "\n";
        return;
    }

    std::cout << "Created: " << *form << std::endl;

    try {
        signer.signForm(*form);
    } catch (std::exception& e) {
        std::cout << signer.getName() << " couldn't sign: " << e.what() << std::endl;
    }

    try {
        executor.executeForm(*form);
    } catch (std::exception& e) {
        std::cout << executor.getName() << " couldn't execute: " << e.what() << std::endl;
    }
    if(formName == "Shrubbery Creation")
        signer.executeForm(*form); // Extra execution attempt for testing
    delete form;
}

int main() {
    Intern intern;

    Bureaucrat omar("Junior", 140); // low privileges
    Bureaucrat ahmad("Mid", 50);        // medium
    Bureaucrat khalid("Boss", 149);       // high privileges
    Bureaucrat loay("Loay", 130);

    // 1: shrubbery (low sign/exec requirements) - should succeed with junior for sign/exec
    runScenario(intern, "shrubbery creation", "garden", omar, omar);

    // 2: robotomy (mid requirement) - signing by mid, executing by mid
    runScenario(intern, "robotomy request", "Bender", ahmad, ahmad);

    // 3: presidential pardon (high requirement) - boss signs and executes
    runScenario(intern, "presidential pardon", "Ford", khalid, khalid);

    // 4: attempt with insufficient rights (sign fail)
    runScenario(intern, "presidential pardon", "Alice", omar, khalid);

    // 5: invalid form requested
    runScenario(intern, "not a form", "Nobody", khalid, khalid);

    // 6: excution shubbery with highly unprivileged bureaucrat
    runScenario(intern, "shrubbery creation", "test", loay, loay);
    return 0;
}
