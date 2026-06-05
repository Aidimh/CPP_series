CXX = c++

CXXFlAGS = -Werror -Wextra -Wall -std=c++98

SRC = main.cpp \
	  Fixed.cpp

NAME = a.out

OBJ = $(SRC:.cpp=.o)

all:$(NAME)

$(NAME): $(OBJ)
		$(CXX) $(CXXFlAGS) $(OBJ) -o $(NAME)
clean:
	rm -f $(NAME)

fclean: clean

re:all

.PHONY: all clean fclean re