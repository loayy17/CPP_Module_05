#ifndef AFORM_HPP
#define AFORM_HPP
#include "Bureaucrat.hpp"
class AForm {
   private:
    const std::string name;
    bool              isFormSigned;
    const int         gradeRequiredToSign;
    const int         gradeRequiredToExecute;

   public:
    AForm(const std::string& n, int gToS, int gToE);
    AForm(const AForm& other);
    AForm& operator=(const AForm& other);
    virtual ~AForm();
    const std::string& getName() const;
    bool               getIsFormSigned() const;
    int                getGradeRequiredToSign() const;
    int                getGradeRequiredToExecute() const;
    void               beSigned(const Bureaucrat& b);
    virtual void       execute(const Bureaucrat& executor) const = 0;
    class GradeTooHighException : public std::exception {
       public:
        const char* what() const throw();
    };
    class GradeTooLowException : public std::exception {
       public:
        const char* what() const throw();
    };
};
std::ostream& operator<<(std::ostream& out, const AForm& form);
#endif
