CPP = c++
CPPFLAGS = -Werror -Wextra -Wall -std=c++98

NAME = Easyfind

SRC = main.cpp \

OBJ = $(SRC:.cpp=.o)

all : $(NAME)

HDR = easyfind.hpp

$(NAME): $(HDR) $(OBJ)
		$(CPP) $(CPPFLAGS) $(OBJ) -o $(NAME)

clean:
	rm -rf $(OBJ)

fclean: clean
		rm -rf $(NAME)

re : fclean all