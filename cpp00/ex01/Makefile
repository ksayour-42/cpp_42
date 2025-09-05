# Compiler and flags
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98

# Target executable
NAME = phonebook

# Source files
SOURCES = main.cpp Contact.cpp PhoneBook.cpp
OBJECTS = $(SOURCES:.cpp=.o)

# Header files
HEADERS = Contact.hpp PhoneBook.hpp

# Default target
all: $(NAME)

# Link object files to create executable
$(NAME): $(OBJECTS)
	$(CXX) $(CXXFLAGS) -o $(NAME) $(OBJECTS)

# Compile source files to object files
%.o: %.cpp $(HEADERS)
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Clean object files
clean:
	rm -f $(OBJECTS)

# Clean everything
fclean: clean
	rm -f $(NAME)

# Rebuild everything
re: fclean all

# Phony targets
.PHONY: all clean fclean re