#ifndef FORM_HPP
#define FORM_HPP
#include "Bureaucrat.hpp"
class Form {
   private:
    const std::string name;
    bool              isFormSigned;
    const int         gradeRequiredToSign;
    const int         gradeRequiredToExecute;

   public:
    Form(const std::string& n, int gToS, int gToE);
    Form(const Form& other);
    Form& operator=(const Form& other);
    ~Form();
    const std::string& getName() const;
    bool               getIsFormSigned() const;
    int                getGradeRequiredToSign() const;
    int                getGradeRequiredToExecute() const;
    void               beSigned(const Bureaucrat& b);
    class GradeTooHighException : public std::exception {
       public:
        const char* what() const throw();
    };
    class GradeTooLowException : public std::exception {
       public:
        const char* what() const throw();
    };
};
std::ostream& operator<<(std::ostream& out, const Form& form);
#endif
