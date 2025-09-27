#include "ShrubberyCreationForm.hpp"
ShrubberyCreationForm::ShrubberyCreationForm(const std::string& target) : AForm("Shrubbery", 145, 137), target(target) {}
ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& other) : AForm(other), target(other.target) {}
ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& other) {
    if (this != &other) {
        AForm::operator=(other);
    }
    return *this;
}
ShrubberyCreationForm::~ShrubberyCreationForm() {}
void ShrubberyCreationForm::execute(const Bureaucrat& executor) const {
    if (executor.getGrade() > this->getGradeRequiredToExecute())
        throw GradeTooLowException();
    if (!this->getIsFormSigned())
        throw std::runtime_error("Form is not signed!");
    std::string   filename = target + "_shrubbery";
    std::ofstream outfile(filename.c_str());
    if (!outfile) {
        throw std::runtime_error("Could not open file: " + filename);
    }
    outfile << "ex03\n"
               "├── AForm.cpp\n"
               "├── AForm.hpp\n"
               "├── AForm.o\n"
               "├── Bureaucrat.cpp\n"
               "├── Bureaucrat.hpp\n"
               "├── Bureaucrat.o\n"
               "├── Intern.cpp\n"
               "├── Intern.hpp\n"
               "├── Intern.o\n"
               "├── Makefile\n"
               "├── PresidentialPardonForm.cpp\n"
               "├── PresidentialPardonForm.hpp\n"
               "├── PresidentialPardonForm.o\n"
               "├── RobotomyRequestForm.cpp\n"
               "├── RobotomyRequestForm.hpp\n"
               "├── RobotomyRequestForm.o\n"
               "├── ShrubberyCreationForm.cpp\n"
               "├── ShrubberyCreationForm.hpp\n"
               "├── ShrubberyCreationForm.o\n"
               "├── intern\n"
               "├── main.cpp\n"
               "└── main.o \n\n"
               "1 directory, 22 files";
    outfile.close();
}