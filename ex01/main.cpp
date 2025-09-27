#include "Bureaucrat.hpp"
#include "Form.hpp"

static void runFormScenario(const std::string& formName, int signGrade, int execGrade, Bureaucrat& signer) {
    std::cout << "--- Form Scenario: " << formName << " ---" << std::endl;
    try {
        Form f(formName, signGrade, execGrade);
        std::cout << f << std::endl;
        try {
            signer.signForm(f);
        } catch (std::exception& e) {
            std::cout << signer.getName() << " couldn't sign " << formName << " because " << e.what() << std::endl;
        }
        std::cout << f << std::endl;
    } catch (std::exception& e) {
        std::cout << "Failed to create form " << formName << " : " << e.what() << std::endl;
    }
}

int main() {
    Bureaucrat omar("omar", 2);
    Bureaucrat loay("loay", 1);

    runFormScenario("omar Form", 1, 1, omar);     // omar should fail then loay signs
    runFormScenario("loay Form", 150, 150, omar); // low requirements
    runFormScenario("loay", 0, 1, loay);          // invalid sign grade -> constructor throws

    return 0;
}