CXX = c++
CXXFLAGS = -Werror -Wall -Wextra -std=c++98

NAME = Weapon

SRC = main.cpp\
	  HumanA.cpp\
	  HumanB.cpp\
	  Weapon.cpp

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
	  $(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

clean:
	rm -f $(NAME)
fclean:clean

re:fclean all

.PHONY: clean fclean re all