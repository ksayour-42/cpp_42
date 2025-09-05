# Compiler and flags
CC = c++
FLAGS = -Wall -Wextra -Werror -std=c++98

# Files and output
NAME = megaphone
SRC = megaphone.cpp
OBJ = $(SRC:.cpp=.o)

# Default rule
all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(FLAGS) -o $(NAME) $(OBJ)

# Remove object files
clean:
	rm -f $(OBJ)

# Remove binary and object files
fclean: clean
	rm -f $(NAME)

# Rebuild everything
re: fclean all

# Avoid name conflicts with files
.PHONY: all clean fclean re


