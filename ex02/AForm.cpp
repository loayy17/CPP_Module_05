#include "AForm.hpp"
#include <iostream>

AForm::AForm(const std::string& n, int gToS, int gToE) : name(n), isFormSigned(false), gradeRequiredToSign(gToS), gradeRequiredToExecute(gToE) {}
AForm::AForm(const AForm& other)
    : name(other.name),
      isFormSigned(other.isFormSigned),
      gradeRequiredToSign(other.gradeRequiredToSign),
      gradeRequiredToExecute(other.gradeRequiredToExecute) {}
AForm& AForm::operator=(const AForm& other) {
    if (this != &other) {
        this->isFormSigned = other.isFormSigned;
    }
    return *this;
}
AForm::~AForm() {}
const std::string& AForm::getName() const {
    return name;
}
bool AForm::getIsFormSigned() const {
    return isFormSigned;
}
int AForm::getGradeRequiredToSign() const {
    return gradeRequiredToSign;
}
int AForm::getGradeRequiredToExecute() const {
    return gradeRequiredToExecute;
}
void AForm::beSigned(const Bureaucrat& b) {
    if (b.getGrade() > gradeRequiredToSign) {
        throw GradeTooLowException();
    }
    isFormSigned = true;
}
const char* AForm::GradeTooHighException::what() const throw() {
    return "Grade is too high!";
}
const char* AForm::GradeTooLowException::what() const throw() {
    return "Grade is too low!";
}

std::ostream& operator<<(std::ostream& out, const AForm& form) {
    out << "Form Name: " << form.getName() << ", Signed: " << (form.getIsFormSigned() ? "Yes" : "No")
        << ", Grade Required to Sign: " << form.getGradeRequiredToSign() << ", Grade Required to Execute: " << form.getGradeRequiredToExecute();
    return out;
}