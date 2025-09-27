#include "Bureaucrat.hpp"
#include "AForm.hpp"
Bureaucrat::Bureaucrat(const std::string& n, int g) : name(n), grade(g) {
    if (grade < 1) {
        throw GradeTooHighException();
    } else if (grade > 150) {
        throw GradeTooLowException();
    }
}
Bureaucrat::Bureaucrat(const Bureaucrat& other) : name(other.name), grade(other.grade) {}
Bureaucrat& Bureaucrat::operator=(const Bureaucrat& other) {
    if (this != &other) {
        this->grade = other.grade;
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
    if (grade <= 1) {
        throw GradeTooHighException();
    }
    --grade;
}

void Bureaucrat::decrementGrade() {
    if (grade >= 150) {
        throw GradeTooLowException();
    }
    ++grade;
}

const char* Bureaucrat::GradeTooHighException::what() const throw() {
    return "Grade is too high!";
}

const char* Bureaucrat::GradeTooLowException::what() const throw() {
    return "Grade is too low!";
}

void Bureaucrat::signForm(AForm& aForm) {
    try {
        aForm.beSigned(*this);
        std::cout << this->getName() << " signed " << aForm.getName() << std::endl;
    } catch (std::exception& e) {
        std::cout << this->getName() << " couldn’t sign " << aForm.getName() << " because " << e.what() << std::endl;
    }
}

void Bureaucrat::executeForm(const AForm& aForm) const {
    try {
        aForm.execute(*this);
        std::cout << this->getName() << " executed " << aForm.getName() << std::endl;
    } catch (std::exception& e) {
        std::cout << this->getName() << " couldn’t execute " << aForm.getName() << " because " << e.what() << std::endl;
    }
}

std::ostream& operator<<(std::ostream& os, const Bureaucrat& bureaucrat) {
    os << bureaucrat.getName() << ", bureaucrat grade " << bureaucrat.getGrade() << ".";
    return os;
}