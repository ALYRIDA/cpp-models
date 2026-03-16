# Compiler and flags
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98

# Executable name
NAME = phonebook

# Source files
SRCS = Contact.cpp PhoneBook.cpp main.cpp

# Header files
HEADERS = Contact.hpp PhoneBook.hpp

# Object files (replace .cpp with .o)
OBJS = $(SRCS:.cpp=.o)

# Default target - builds the program
all: $(NAME)

# Link object files to create executable
$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)

# Compile .cpp files to .o files (depend on headers too)
%.o: %.cpp $(HEADERS)
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Remove object files
clean:
	rm -f $(OBJS)

# Remove object files and executable
fclean: clean
	rm -f $(NAME)

# Rebuild everything
re: fclean all

# Declare phony targets (not files)
.PHONY: all clean fclean re