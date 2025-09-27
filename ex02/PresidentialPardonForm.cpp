#include "PresidentialPardonForm.hpp"
PresidentialPardonForm::PresidentialPardonForm(const std::string& targetName) : AForm("Presidential Pardon", 25, 5), target(targetName) {}
PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& other) : AForm(other), target(other.target) {}
PresidentialPardonForm& PresidentialPardonForm::operator=(const PresidentialPardonForm& other) {
    if (this != &other)
        AForm::operator=(other);
    return *this;
}
PresidentialPardonForm::~PresidentialPardonForm() {}
void PresidentialPardonForm::execute(const Bureaucrat& executor) const {
    if (executor.getGrade() > this->getGradeRequiredToExecute())
        throw GradeTooLowException();
    if (!this->getIsFormSigned())
        throw std::runtime_error("Form is not signed!");
    std::cout << target << " has been pardoned by Zaphod Beeblebrox." << std::endl;
}