#include "Form.hpp"
#include "Bureaucrat.hpp"

Form::Form(const std::string& n, int gToS, int gToE) : name(n), isFormSigned(false), gradeRequiredToSign(gToS), gradeRequiredToExecute(gToE) {
    if (gToS < 1 || gToE < 1)
        throw GradeTooHighException();
    if (gToS > 150 || gToE > 150)
        throw GradeTooLowException();
}
Form::Form(const Form& other)
    : name(other.name),
      isFormSigned(other.isFormSigned),
      gradeRequiredToSign(other.gradeRequiredToSign),
      gradeRequiredToExecute(other.gradeRequiredToExecute) {}
Form& Form::operator=(const Form& other) {
    if (this != &other)
        this->isFormSigned = other.isFormSigned;
    return *this;
}
Form::~Form() {}
const std::string& Form::getName() const {
    return name;
}
bool Form::getIsFormSigned() const {
    return isFormSigned;
}
int Form::getGradeRequiredToSign() const {
    return gradeRequiredToSign;
}
int Form::getGradeRequiredToExecute() const {
    return gradeRequiredToExecute;
}
void Form::beSigned(const Bureaucrat& b) {
    if (b.getGrade() > gradeRequiredToSign)
        throw GradeTooLowException();
    isFormSigned = true;
}
const char* Form::GradeTooLowException::what() const throw() {
    return "Grade is too low!";
}
const char* Form::GradeTooHighException::what() const throw() {
    return "Grade is too high!";
}
std::ostream& operator<<(std::ostream& os, const Form& form) {
    os << "Form Name: " << form.getName() << ", Signed: " << (form.getIsFormSigned() ? "Yes" : "No")
       << ", Grade Required to Sign: " << form.getGradeRequiredToSign() << ", Grade Required to Execute: " << form.getGradeRequiredToExecute();
    return os;
}
