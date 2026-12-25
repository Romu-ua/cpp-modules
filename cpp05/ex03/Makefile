CXX			= c++
CXXFLAGS	= -std=c++98 -pedantic-errors -Wall -Wextra -Werror
TARGET		= bureaucrat

SRCS		= src/main.cpp src/Bureaucrat.cpp src/AForm.cpp \
			  src/ShrubberyCreationForm.cpp \
			  src/RobotomyRequestForm.cpp \
			  src/PresidentialPardonForm.cpp \
			  src/Intern.cpp

OBJS		= $(SRCS:.cpp=.o)
INCLUDES	= -I.
LIBS		=

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(OBJS) $(LIBS) -o $(TARGET)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(TARGET)

re: fclean all

.PHONY: all clean fclean re