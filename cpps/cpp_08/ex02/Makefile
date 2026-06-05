CXX = c++
CXXFLAGS = -Wextra -Werror -Wall -std=c++98

NAME = MutantStack

SRC = main.cpp \

HDR = MutantStack.hpp \
	  MutantStack.tpp \

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME) : $(HDR) $(OBJ)
			$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

clean:
	rm -rf $(OBJ)

fclean: clean
	rm -rf $(NAME)

re: fclean all