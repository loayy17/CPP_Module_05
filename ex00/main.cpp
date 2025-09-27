#include "Bureaucrat.hpp"
#include <iostream>

int safe_add(int a, int b) {
    if ((b > 0) && (a > 2147483647 - b)) {
        throw std::overflow_error("Integer overflow occurred!");
    }
    if ((b < 0) && (a < -2147483648 - b)) {
        throw std::underflow_error("Integer underflow occurred!");
    }
    return a + b;
}

int divider(int a, int b) {
    if (b == 0)
        throw std::runtime_error("Division by zero");
    return a / b;
}

int find_value(int* arr, int len, int index) {
    if (index < 0 || index >= len)
        throw std::out_of_range("Index out of range");
    return arr[index];
}

int logic_check(int value) {
    if (value < 0)
        throw std::logic_error("Negative value not allowed");
    return value * 2;
}

int converter(const std::string& str) {
    if (str.empty())
        throw std::invalid_argument("Empty string");
    int digit = str[0] - '0';
    if (digit < 0 || digit > 9)
        throw std::invalid_argument("Invalid character for conversion");
    return digit;
}

int main() {
    // Keep original unit tests but wrap them as named scenarios
    std::cout << "--- ex00: exception tests ---" << std::endl;

    // 1. Logic error
    try {
        std::cout << "Logic check for -5: " << logic_check(-5) << std::endl;
    } catch (const std::exception& e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    // 2. Overflow
    try {
        std::cout << "Overflow example result: " << safe_add(2147483647, 1) << std::endl;
    } catch (const std::exception& e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    // 3. Underflow
    try {
        std::cout << "Underflow example result: " << safe_add(-2147483648, -1) << std::endl;
    } catch (const std::exception& e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    // 4. Division by zero
    try {
        std::cout << "Runtime division 10 / 0 = " << divider(10, 0) << std::endl;
    } catch (const std::exception& e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    // 5. Out of range
    int arr[]   = {1, 2, 3};
    int arr_len = sizeof(arr) / sizeof(arr[0]);
    try {
        std::cout << "Accessing arr[5]: " << find_value(arr, arr_len, 5) << std::endl;
    } catch (const std::exception& e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    // 6. Converter
    try {
        std::cout << "Converted number: " << converter("abc") << std::endl;
    } catch (const std::exception& e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    // 7. Resize
    try {
        std::string s;
        s.resize(s.max_size() + 1);
    } catch (const std::exception& e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    // 8. Bad alloc (simulate)
    try {
        throw std::bad_alloc();
    } catch (const std::exception& e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    // 9. Bureaucrat grade tests
    try {
        Bureaucrat a("loay", 0);
    } catch (const std::exception& e) {
        std::cout << "Creating Bureaucrat with grade 0: " << e.what() << std::endl;
    }

    Bureaucrat* b = 0;
    try {
        b = new Bureaucrat("ahmad", 151);
        delete b;
    } catch (const std::exception& e) {
        delete b;
        std::cout << "Creating Bureaucrat with grade 151: " << e.what() << std::endl;
    }

    std::cout << "--- ex00 done ---" << std::endl;
    return 0;
}
