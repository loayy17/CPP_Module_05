#include "Bureaucrat.hpp"
Bureaucrat::Bureaucrat(const std::string& n, int g) : name(n), grade(g) {
    if (grade < 1)
        throw GradeTooHighException();
    if (grade > 150)
        throw GradeTooLowException();
}
Bureaucrat::Bureaucrat(const Bureaucrat& other) : name(other.name), grade(other.grade) {}
Bureaucrat& Bureaucrat::operator=(const Bureaucrat& other) {
    if (this != &other) {
        // name is const and cannot be assigned
        grade = other.grade;
    }
    return *this;
}
Bureaucrat::~Bureaucrat() {}
const std::string& Bureaucrat::getName() const {
    return name;
}
int Bureaucrat::getGrade() const {
    return grade;
}
void Bureaucrat::incrementGrade() {
    if (grade < 2)
        throw GradeTooHighException();
    grade--;
}
void Bureaucrat::decrementGrade() {
    if (grade > 149)
        throw GradeTooLowException();
    grade++;
}
const char* Bureaucrat::GradeTooHighException::what() const throw() {
    return "grade is too high";
}
const char* Bureaucrat::GradeTooLowException::what() const throw() {
    return "grade is too low";
}
std::ostream& operator<<(std::ostream& out, const Bureaucrat& b) {
    out << b.getName() << ", bureaucrat grade " << b.getGrade();
    return out;
}