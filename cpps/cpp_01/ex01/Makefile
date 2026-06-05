CXX = c++
CXXFLAGS = -Werror -Wall -Wextra -std=c++98

NAME = Zombie

SRC = main.cpp \
      Zombie.cpp \
      randomChump.cpp \
      newZombie.cpp

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

