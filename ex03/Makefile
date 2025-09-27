CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98 
NAME = intern
SRCS = main.cpp ShrubberyCreationForm.cpp RobotomyRequestForm.cpp PresidentialPardonForm.cpp Bureaucrat.cpp AForm.cpp Intern.cpp
OBJS = ${SRCS:.cpp=.o}

${NAME}: ${OBJS}
		${CXX} ${CXXFLAGS} -o  ${NAME} ${OBJS}

all: ${NAME}

clean:
	rm -rf ${OBJS}

fclean: clean
	rm -rf ${NAME}
re: fclean all

.PHONY: re fclean clean all