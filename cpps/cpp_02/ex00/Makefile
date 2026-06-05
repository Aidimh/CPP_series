CXX = c++

CXXFLAGS = -Werror -Wall -Wextra -std=c++98

NAME = a.out

SRC = main.cpp \
	  Fixed.cpp

OBJ = $(SRC:.cpp=.o)

all:$(NAME)

$(NAME): $(OBJ)
		$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

clean:
	rm -f $(NAME)

fclean: clean

re: all

.PHONY: all re clean fclean