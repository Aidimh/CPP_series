CXX = c++

CXXFLAGS = -Werror -Wall -Wextra -std=c++98

NAME = ScavTrap

SRC = main.cpp \
	  ClapTrap.cpp \
	  ScavTrap.cpp

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
		$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

clean:
	rm -rf $(OBJ)
	
fclean:
	rm -rf $(NAME)

re: fclean all

.PHONY: re all clean fclean



