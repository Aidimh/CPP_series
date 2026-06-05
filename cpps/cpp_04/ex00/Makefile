CXX = c++

CXXFLAGS = -Werror -Wextra -Wall -std=c++98

NAME = Animal

SRC = main.cpp \
	  Dog.cpp \
	  Cat.cpp \
	  Animal.cpp \
	  WrongCat.cpp \
	  WrongAnimal.cpp

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
		$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

clean:
	rm -rf $(NAME)

fclean: clean

re: fclean all

.PHONY: all re clean fclean