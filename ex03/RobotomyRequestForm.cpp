#include "RobotomyRequestForm.hpp"
RobotomyRequestForm::RobotomyRequestForm(const std::string& targetName) : AForm("Robotomy", 72, 45), target(targetName) {}
RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& other) : AForm(other), target(other.target) {}
RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& other) {
    if (this != &other) {
        AForm::operator=(other);
    }
    return *this;
}
RobotomyRequestForm::~RobotomyRequestForm() {}
void RobotomyRequestForm::execute(const Bureaucrat& b) const {
    if (b.getGrade() > this->getGradeRequiredToExecute())
        throw GradeTooLowException();
    if (!this->getIsFormSigned())
        throw std::runtime_error("Form is not signed!");
    std::cout << "Drrrrrrrrrrrrrrrr... Drrrrrrrrrr... (drilling noises)" << std::endl;
    if (rand() % 2)
        std::cout << target << " has been robotomized successfully!" << std::endl;
    else
        std::cout << "The robotomy failed on " << target << "." << std::endl;
}
