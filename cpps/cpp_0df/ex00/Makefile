CXX = c++
CXXFLAGS = -Wextra -Werror -Wall -std=c++98

NAME = template

SRC = main.cpp

HDR = template.hpp

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME) : $(HDR) $(OBJ)
		$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

clean:
	rm -rf $(OBJ)

fclean: clean
	rm -rf $(NAME)

re: fclean all
