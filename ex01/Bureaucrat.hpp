#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP
#include <iostream>
#include <string>
#include <stdexcept>
class Bureaucrat {
   private:
    const std::string name;
    int               grade;

   public:
    Bureaucrat(const std::string& n, int g);
    Bureaucrat(const Bureaucrat& other);
    Bureaucrat& operator=(const Bureaucrat& other);
    ~Bureaucrat();
    const std::string& getName() const;
    int                getGrade() const;
    void               incrementGrade();
    void               decrementGrade();
    class GradeTooHighException : public std::exception {
       public:
        const char* what() const throw();
    };
    class GradeTooLowException : public std::exception {
       public:
        const char* what() const throw();
    };
    void signForm(class Form& form);
};

std::ostream& operator<<(std::ostream& out, const Bureaucrat& bureaucrat);
#endif